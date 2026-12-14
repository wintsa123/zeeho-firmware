// 功能：实现 utf32_to_utf8_length：检查条件或比较数据并返回判断结果；调用 FUN_0001d8bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf32_to_utf8_length
// 地址：0x1d9a0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int utf32_to_utf8_length(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r2;
  int iVar2;
  int extraout_r3;
  undefined8 uVar3;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    puVar1 = param_1 + param_2;
    while (param_1 < puVar1) {
      uVar3 = FUN_0001d8bc(*param_1,puVar1,param_1 + 1,iVar2,param_4);
      iVar2 = extraout_r3 + (int)uVar3;
      puVar1 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
      param_1 = extraout_r2;
    }
  }
  return iVar2;
}
