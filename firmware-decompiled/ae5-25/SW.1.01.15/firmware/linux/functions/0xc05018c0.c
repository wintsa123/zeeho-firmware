// 功能：KEYCTL_READ 实现：查找带读权限的密钥，读锁下校验 key_validate 后调用该钥匙类型的 read 回调把 payload 读入用户缓冲，处理长度不足与拷贝错误并返回读取字节数。
// 名称：keyctl_read_key
// 地址：0xc05018c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyctl_read_key(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_98 [128];

  uVar1 = lookup_user_key(param_1,0);
  if (0xfffff000 < uVar1) {
    return -0x7e;
  }
  uVar3 = uVar1 & 0xfffffffe;
  iVar2 = (int)*(short *)(uVar3 + 0x40);
  if (-1 < iVar2) {
    iVar2 = key_task_permission(uVar1,*(undefined4 *)
                                       (*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) +
                                       0x308),2);
    if (iVar2 != 0) {
      if (iVar2 != -0xd) {
        return iVar2;
      }
      iVar2 = -0xd;
      if ((uVar1 & 1) == 0) goto LAB_c0501940;
    }
    iVar2 = -0x5f;
    if (*(int *)(*(int *)(uVar3 + 0x48) + 0x30) != 0) {
      down_read(uVar3 + 0x14);
      iVar2 = key_validate(uVar3);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)(uVar3 + 0x48) + 0x30))(uVar3,param_2,param_3);
      }
      up_read(uVar3 + 0x14);
    }
  }
LAB_c0501940:
  key_put(uVar3);
  return iVar2;
}
