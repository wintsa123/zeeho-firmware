// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419532c2、FUN_4189142c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41952ca0
// 地址：0x41952ca0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41952ca0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_419532c2(*(undefined4 *)(param_1 + 4),*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
      uVar1 = FUN_4189142c();
      *puVar2 = uVar1;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  return;
}
