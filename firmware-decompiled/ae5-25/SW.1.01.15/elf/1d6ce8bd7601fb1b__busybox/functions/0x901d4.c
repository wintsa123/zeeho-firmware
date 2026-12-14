// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00096e28、FUN_00087300、FUN_00099510，根据条件分支处理，返回处理结果。
// 名称：FUN_000901d4
// 地址：0x901d4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000901d4(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = param_3;
  if (param_1 != 0) {
    piVar1 = (int *)FUN_000986b4();
    iVar4 = *piVar1;
    uVar2 = FUN_00096e28(param_1,0,10);
    if ((*piVar1 != 0) || (0xffff < uVar2)) {
      iVar3 = FUN_00087300(param_1,param_2);
      if (iVar3 == 0) {
        uVar2 = param_3;
      }
      else {
        uVar2 = FUN_00099510(*(undefined2 *)(iVar3 + 8));
      }
    }
    *piVar1 = iVar4;
  }
  return uVar2;
}
