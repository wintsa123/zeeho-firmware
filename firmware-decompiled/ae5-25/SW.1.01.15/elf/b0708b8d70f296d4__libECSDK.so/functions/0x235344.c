// 功能：实现 __cxa_type_match：检查条件或比较数据并返回判断结果；操作全局量 LAB_0023535e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cxa_type_match
// 地址：0x235344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 __cxa_type_match(char *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  pointer_____offset_0x8___ *ppuVar2;
  pointer_____offset_0x8___ puVar3;
  undefined4 uVar4;
  pointer_____offset_0x8___ local_1c [2];

  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) && (param_1[3] == 'C')) {
    if (((param_1[4] == 'F') && (param_1[5] == 'O')) &&
       ((param_1[6] == 'R' && (param_1[7] == '\0')))) {
      ppuVar2 = &__cxxabiv1::__forced_unwind::typeinfo;
      local_1c[0] = (pointer_____offset_0x8___)0x0;
      goto LAB_0023535e;
    }
    if (((param_1[4] == 'C') && (param_1[5] == '+')) &&
       ((param_1[6] == '+' && ((byte)param_1[7] < 2)))) {
      puVar3 = *(pointer_____offset_0x8___ *)(param_1 + -0x20);
      if (param_1[7] == 1) {
        ppuVar2 = *(pointer_____offset_0x8___ **)(puVar3 + -0x78);
        local_1c[0] = puVar3;
      }
      else {
        local_1c[0] = param_1 + 0x58;
        ppuVar2 = (pointer_____offset_0x8___ *)puVar3;
      }
      goto LAB_0023535e;
    }
  }
  local_1c[0] = (pointer_____offset_0x8___)0x0;
  ppuVar2 = &__cxxabiv1::__foreign_exception::typeinfo;
LAB_0023535e:
  uVar4 = 1;
  iVar1 = (**(code **)(*ppuVar2 + 8))(ppuVar2);
  if (iVar1 != 0) {
    uVar4 = 2;
    local_1c[0] = *(pointer_____offset_0x8___ *)local_1c[0];
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,ppuVar2,local_1c,1);
  if (iVar1 == 0) {
    return 0;
  }
  *param_4 = local_1c[0];
  return uVar4;
}
