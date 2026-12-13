// 功能：功能未能确认；FUSE的写入路径（fuse_conn_limit_write.constprop.0），调用 kstrtoul_from_user。
// 名称：fuse_conn_limit_write.constprop.0
// 地址：0xc04e8294
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_conn_limit_write_constprop_0
              (undefined4 param_1,int param_2,int *param_3,uint *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint auStack_14 [2];

  if (param_3[1] == 0 && *param_3 == 0) {
    iVar1 = kstrtoul_from_user(param_1,param_2,0,auStack_14);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = capable(0x15);
    uVar2 = 0xffff;
    if ((iVar1 == 0) && (param_5 < 0x10000)) {
      uVar2 = param_5;
    }
    if (auStack_14[0] <= uVar2) {
      *param_4 = auStack_14[0];
      return param_2;
    }
  }
  return -0x16;
}
