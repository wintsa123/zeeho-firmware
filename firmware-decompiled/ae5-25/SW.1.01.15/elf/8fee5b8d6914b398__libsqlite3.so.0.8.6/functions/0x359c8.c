// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4、FUN_000282f4，使用字符串 "too many terms in %s BY clause"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000359c8
// 地址：0x359c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000359c8(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  if (param_3 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(*param_1 + 0x45) == '\0') {
    iVar2 = *param_3;
    if (*(int *)(*param_1 + 0x68) < iVar2) {
      FUN_000355e4(param_1,"too many terms in %s BY clause",param_4);
      return 1;
    }
    piVar5 = (int *)*param_2;
    if (0 < iVar2) {
      iVar4 = 0;
      puVar3 = (undefined4 *)param_3[1];
      do {
        uVar1 = (uint)*(ushort *)(puVar3 + 4);
        if (uVar1 != 0) {
          iVar2 = *piVar5;
          if (iVar2 < (int)uVar1) {
            FUN_000355e4(param_1,"%r %s BY term out of range - should be between 1 and %d",iVar4 + 1
                         ,param_4,iVar2);
            return 1;
          }
          FUN_000282f4(param_1,piVar5[1],uVar1 - 1,*puVar3,param_4,0);
          iVar2 = *param_3;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 5;
      } while (iVar4 < iVar2);
    }
  }
  return 0;
}
