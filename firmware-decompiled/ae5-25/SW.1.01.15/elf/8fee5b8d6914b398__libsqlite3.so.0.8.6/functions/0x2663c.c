// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dae8、FUN_000265fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002663c
// 地址：0x2663c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002663c(int *param_1,int *param_2,short *param_3,int param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar4 = *param_1;
  local_28 = 0;
  uStack_24 = 0;
  iVar3 = (int)param_5;
  iVar1 = FUN_0001dae8(iVar4,0x9d,&local_28,0);
  if (iVar1 != 0) {
    if ((iVar3 < 0) || (*param_3 == iVar3)) {
      *(int *)(iVar1 + 0x1c) = param_4;
      *(undefined1 *)(iVar1 + 1) = 0x44;
      return;
    }
    iVar2 = *param_2;
    *(int *)(iVar1 + 0x1c) = param_4 + iVar3 + 1;
    iVar2 = iVar2 + iVar3 * 0x10;
    *(undefined1 *)(iVar1 + 1) = *(undefined1 *)(iVar2 + 0xd);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 == 0) {
      iVar3 = **(int **)(iVar4 + 8);
    }
    FUN_000265fc(param_1,iVar1,iVar3);
  }
  return;
}
