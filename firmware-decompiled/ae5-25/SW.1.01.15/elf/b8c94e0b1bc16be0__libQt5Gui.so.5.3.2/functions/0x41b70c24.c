// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、QPixmap::isQBitmap、FUN_41b70bb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b70c24
// 地址：0x41b70c24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70c24(int param_1,undefined4 param_2,QPixmap *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b70c64);
    (*pcVar1)();
  }
  if ((*(int *)(*(int *)(param_1 + 4) + 0xe8) == 1) &&
     (iVar2 = QPixmap::isQBitmap(param_3), iVar2 != 0)) {
    FUN_41b70bb8(param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x41b70c5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x14) + 0x40))
            (*(int **)(param_1 + 0x14),param_2,param_3,param_4);
  return;
}
