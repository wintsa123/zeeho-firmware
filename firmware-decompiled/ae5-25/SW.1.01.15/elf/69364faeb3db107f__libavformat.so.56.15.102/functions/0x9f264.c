// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x10004、0x10000、0x10001，返回处理结果。
// 名称：FUN_0009f264
// 地址：0x9f264
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f264(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = param_1 + 7 >> 3;
    if ((param_4 >> (iVar2 - 1U & 0xff)) << 0x1f < 0) {
      switch(iVar2) {
      case 1:
        return 0x10004;
      case 2:
        if (param_3 == 0) {
          uVar1 = 0x10000;
        }
        else {
          uVar1 = 0x10001;
        }
        return uVar1;
      case 3:
        uVar1 = 0x1000c;
        if (param_3 != 0) {
          uVar1 = 0x1000d;
        }
        return uVar1;
      case 4:
        uVar1 = 0x10008;
        if (param_3 != 0) {
          uVar1 = 0x10009;
        }
        return uVar1;
      }
    }
    else {
      switch(iVar2) {
      case 1:
        return 0x10005;
      case 2:
        uVar1 = 0x10002;
        if (param_3 != 0) {
          uVar1 = 0x10003;
        }
        return uVar1;
      case 3:
        uVar1 = 0x1000e;
        if (param_3 != 0) {
          uVar1 = 0x1000f;
        }
        return uVar1;
      case 4:
        uVar1 = 0x1000a;
        if (param_3 != 0) {
          uVar1 = 0x1000b;
        }
        return uVar1;
      }
    }
  }
  else {
    if (param_1 == 0x20) {
      uVar1 = 0x10015;
      if (param_3 != 0) {
        uVar1 = 0x10014;
      }
      return uVar1;
    }
    if (param_1 == 0x40) {
      uVar1 = 0x10017;
      if (param_3 != 0) {
        uVar1 = 0x10016;
      }
      return uVar1;
    }
  }
  return 0;
}
