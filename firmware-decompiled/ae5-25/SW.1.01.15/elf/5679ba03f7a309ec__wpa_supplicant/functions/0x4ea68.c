// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000577fc、FUN_000204c8、FUN_00049468，使用字符串 "P2P: GO indicated that the P2P Group session …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ea68
// 地址：0x4ea68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0004ea68(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if ((((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) && (param_6 == 0)) &&
     (((iVar2 = param_3, FUN_000577fc(), param_3 == 3 && (iVar3 = param_1[0x3d], iVar3 != 0)) &&
      ((*(int *)(iVar3 + 0x2b8) != 0 && (*(int *)(iVar3 + 0x230) == 0)))))) {
    FUN_000204c8(2,"P2P: GO indicated that the P2P Group session is ending",*(int *)(iVar3 + 0x2b8),
                 0,param_5,param_2,iVar2);
    iVar2 = FUN_00049468(param_1,6);
    bVar1 = 0 < iVar2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
