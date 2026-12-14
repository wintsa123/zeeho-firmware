// 功能：实现 FT_Library_Version：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FT_Library_Version
// 地址：0x198d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Library_Version(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}
