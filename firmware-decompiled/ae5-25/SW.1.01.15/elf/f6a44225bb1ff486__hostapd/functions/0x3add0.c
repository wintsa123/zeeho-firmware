// 功能：内部函数：设置、写入或发送数据；调用 FUN_00033d12、FUN_00033de6、memcpy、FUN_0003a9a6、FUN_000337a0，使用字符串 "radius_msg_add_attr: too long attribute (%lu …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003add0
// 地址：0x3add0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003add0(int *param_1,undefined1 param_2,void *param_3,uint param_4)

{
  undefined1 *puVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_4 < 0xfe) {
    uVar4 = param_4 + 2;
    iVar2 = ((int *)*param_1)[1];
    uVar3 = *(int *)*param_1 - iVar2;
    if (uVar3 < uVar4) {
      iVar2 = FUN_00033d12(param_1,uVar4,iVar2,uVar3,param_4);
      if (iVar2 < 0) {
        return (undefined1 *)0x0;
      }
      param_1[1] = *(int *)(*param_1 + 8);
    }
    puVar1 = (undefined1 *)FUN_00033de6(*param_1,2);
    *puVar1 = param_2;
    puVar1[1] = (char)uVar4;
    if (param_3 != (void *)0x0) {
      __dest = (void *)FUN_00033de6(*param_1,param_4);
      memcpy(__dest,param_3,param_4);
    }
    iVar2 = FUN_0003a9a6(param_1,puVar1);
    if (iVar2 == 0) {
      return puVar1;
    }
  }
  else {
    FUN_000337a0(5,"radius_msg_add_attr: too long attribute (%lu bytes)",param_4);
  }
  return (undefined1 *)0x0;
}
