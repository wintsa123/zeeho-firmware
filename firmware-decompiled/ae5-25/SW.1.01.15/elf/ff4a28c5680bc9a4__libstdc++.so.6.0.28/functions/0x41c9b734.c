// 功能：实现 __cxa_type_match：检查条件或比较数据并返回判断结果；操作全局量 LAB_41c9b750，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cxa_type_match
// 地址：0x41c9b734
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 __cxa_type_match(char *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  pointer_____offset_0x8___ *ppuVar2;
  undefined4 uVar3;
  char *local_1c;

  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) && (param_1[3] == 'C')) {
    if (((param_1[4] == 'F') && (param_1[5] == 'O')) &&
       ((param_1[6] == 'R' && (param_1[7] == '\0')))) {
      ppuVar2 = &__cxxabiv1::__forced_unwind::typeinfo;
      local_1c = (char *)0x0;
      goto LAB_41c9b750;
    }
    if (((param_1[4] == 'C') && (param_1[5] == '+')) &&
       ((param_1[6] == '+' && ((byte)param_1[7] < 2)))) {
      if (param_1[7] == 1) {
        local_1c = *(char **)(param_1 + -0x20);
        ppuVar2 = *(pointer_____offset_0x8___ **)(local_1c + -0x78);
      }
      else {
        ppuVar2 = *(pointer_____offset_0x8___ **)(param_1 + -0x20);
        local_1c = param_1 + 0x58;
      }
      goto LAB_41c9b750;
    }
  }
  local_1c = (char *)0x0;
  ppuVar2 = &__cxxabiv1::__foreign_exception::typeinfo;
LAB_41c9b750:
  uVar3 = 1;
  iVar1 = (**(code **)(*ppuVar2 + 8))(ppuVar2);
  if (iVar1 != 0) {
    uVar3 = 2;
    local_1c = *(char **)local_1c;
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,ppuVar2,&local_1c,1);
  if (iVar1 == 0) {
    return 0;
  }
  *param_4 = local_1c;
  return uVar3;
}
