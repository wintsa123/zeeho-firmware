// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d74，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0005cb54
// 地址：0x5cb54
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005cb54(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (param_1 == (int *)0x0) {
    return 0x202;
  }
  switch(param_2) {
  case 1:
    break;
  case 2:
    if (param_3 == 0) {
      param_1[0x58a] = param_1[0x58a] & 0xfffffff7;
      return 0;
    }
    param_1[0x58a] = param_1[0x58a] | 8;
    return 0;
  case 3:
    if (param_3 == 0) {
      param_1[0x58a] = param_1[0x58a] & 0xfffffffb;
      return 0;
    }
    param_1[0x58a] = param_1[0x58a] | 4;
    return 0;
  case 4:
    param_1[0x584] = param_3;
    return 0;
  case 5:
    FUN_00099d74(param_1 + 0x11);
    uVar1 = param_1[0x58a];
    param_1[0x58a] = uVar1 & 0xffffffee;
    if (*param_1 != 1) {
      uVar1 = uVar1 & 0xffffffce;
    }
    param_1[0x582] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x18] = 0;
    param_1[0x581] = 0;
    if (*param_1 != 1) {
      param_1[0x58a] = uVar1;
    }
    param_1[0x586] = 0;
    param_1[0x584] = 0;
    param_1[0x587] = 0;
    param_1[0x583] = 0;
    param_1[0x580] = 0;
    param_1[0x589] = 0;
    return 0;
  case 6:
    param_1[0x588] = param_3;
    return 0;
  case 7:
    param_1[0x58b] = param_3;
    return 0;
  case 8:
    *(undefined1 *)((int)param_1 + param_3 * 7 + 0x15fe) = 1;
    return 0;
  case 9:
    if (param_3 == 0) {
      param_1[0x58a] = param_1[0x58a] & 0xffffffbf;
      return 0;
    }
    param_1[0x58a] = param_1[0x58a] | 0x40;
    return 0;
  default:
    return 0;
  }
  if (param_3 == 0) {
    param_1[0x58a] = param_1[0x58a] & 0xfffffffd;
    return 0;
  }
  param_1[0x58a] = param_1[0x58a] | 2;
  return 0;
}
