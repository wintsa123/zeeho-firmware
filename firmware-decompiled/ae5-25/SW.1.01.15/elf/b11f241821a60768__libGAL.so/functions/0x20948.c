// 功能：实现 gcoSURF_Destroy：清理、释放相关资源或注销对象；调用 gcoDUMP_Delete、FUN_0002088c、FUN_000207ec、gcoOS_Free，操作全局量 DAT_00055534、DAT_0005549c，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_Destroy
// 地址：0x20948
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_Destroy(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[0x84];
  param_1[0x84] = iVar2 + -1;
  iVar1 = DAT_00055534 + 1;
  if (iVar2 + -1 != 0) {
    DAT_00055534 = DAT_00055534 + 2;
    return 0;
  }
  DAT_00055534 = iVar1;
  if (*(int *)(DAT_0005549c + 4) != 0) {
    gcoDUMP_Delete(*(int *)(DAT_0005549c + 4),param_1[0x21]);
  }
  if (param_1[0x1b] == 8) {
    FUN_0002088c(param_1);
  }
  FUN_000207ec(param_1);
  *param_1 = 0;
  gcoOS_Free(0,param_1);
  DAT_00055534 = DAT_00055534 + 2;
  return 0;
}
