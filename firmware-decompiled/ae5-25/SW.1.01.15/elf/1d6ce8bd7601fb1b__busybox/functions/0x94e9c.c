// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096e28、FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00094e9c
// 地址：0x94e9c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094e9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (*param_1 != 0) {
    iVar1 = FUN_00096e28(*param_1,0,10,param_4,param_4);
    piVar2 = (int *)FUN_000986b4();
    if ((*piVar2 == 0) && (-1 < iVar1)) {
      param_1[1] = 0;
      param_1[4] = 0;
      if ((undefined1 *)*param_1 == (undefined1 *)0x0) {
        return iVar1;
      }
      *(undefined1 *)*param_1 = 0;
      return iVar1;
    }
  }
  return -1;
}
