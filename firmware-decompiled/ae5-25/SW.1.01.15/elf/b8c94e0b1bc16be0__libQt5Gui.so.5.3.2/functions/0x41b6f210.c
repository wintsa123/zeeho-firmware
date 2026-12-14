// 功能：实现 thunk_FUN_41b706fa：处理相关业务逻辑；调用 FUN_41badfb2，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_41b706fa
// 地址：0x41b6f210
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void thunk_FUN_41b706fa(undefined2 *param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;

  uVar1 = (undefined2)param_2;
  if (param_3 < 3) {
    puVar2 = param_1;
    if (param_3 != 1) {
      if (param_3 != 2) {
        return;
      }
      puVar2 = param_1 + 1;
      *param_1 = uVar1;
    }
    *puVar2 = uVar1;
  }
  else {
    puVar2 = param_1;
    if (((uint)param_1 & 3) == 2) {
      puVar2 = param_1 + 1;
      *param_1 = uVar1;
      param_3 = param_3 + -1;
    }
    FUN_41badfb2(puVar2,param_2 | param_2 << 0x10,param_3 >> 1);
    if (param_3 << 0x1f < 0) {
      puVar2[param_3 + 0x7fffffff] = uVar1;
    }
  }
  return;
}
