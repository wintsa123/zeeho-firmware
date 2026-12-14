// 功能：按 FUSE 创建/链接响应建立新目录项：发送请求并解析 entry_out，获取或创建 inode，用 d_instantiate_no_diralias 挂接 dentry，更新属性与缓存超时，失败时排队 forget 释放 inode。
// 名称：create_new_entry.constprop.0
// 地址：0xc04e2250
// 组件：Linux
// 反编译器：Ghidra 12.2

int create_new_entry_constprop_0
              (undefined4 param_1,int param_2,int param_3,undefined4 param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_80 [60];
  uint uStack_44;

  iVar3 = fuse_alloc_forget();
  if (iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    __memzero(&uStack_a8,0x80);
    uVar5 = *(undefined4 *)(param_3 + 0x128);
    uVar6 = *(undefined4 *)(param_3 + 300);
    *(undefined4 *)(param_2 + 0x34) = 1;
    *(undefined4 *)(param_2 + 0x38) = 0x80;
    *(uint **)(param_2 + 0x3c) = &uStack_a8;
    *(undefined4 *)(param_2 + 8) = uVar5;
    *(undefined4 *)(param_2 + 0xc) = uVar6;
    iVar4 = fuse_simple_request(param_1,param_2);
    iVar2 = iStack_a4;
    uVar1 = uStack_a8;
    if (iVar4 == 0) {
      if (((iStack_a4 != 0 || 1 < uStack_a8) && (iVar4 = fuse_invalid_attr(auStack_80), iVar4 == 0))
         && (((param_5 ^ uStack_44) & 0xf000) == 0)) {
        uVar5 = *(undefined4 *)(param_3 + 0x1c);
        uVar7 = entry_attr_timeout(&uStack_a8);
        iVar4 = fuse_iget(uVar5,auStack_80,uVar1,iVar2,uStack_a0,auStack_80,uVar7,0,0);
        if (iVar4 == 0) {
          fuse_queue_forget(param_1,iVar3,uStack_a8,iStack_a4,1,0);
          return -0xc;
        }
        kfree(iVar3);
        iVar3 = d_instantiate_no_diralias(param_4,iVar4);
        if (iVar3 == 0) {
          fuse_change_entry_timeout(param_4,&uStack_a8);
          *(undefined4 *)(param_3 + 0x140) = 0;
          *(undefined4 *)(param_3 + 0x144) = 0;
          return 0;
        }
        return iVar3;
      }
      iVar4 = -5;
    }
    kfree(iVar3);
  }
  return iVar4;
}
