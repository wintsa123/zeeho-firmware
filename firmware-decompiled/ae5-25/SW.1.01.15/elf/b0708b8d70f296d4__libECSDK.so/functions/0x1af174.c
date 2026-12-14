// 功能：实现 thunk_FUN_001af08c：处理相关业务逻辑；操作全局量 LAB_001af0e0、LAB_001af0d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_001af08c
// 地址：0x1af174
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool thunk_FUN_001af08c(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  bVar1 = *param_1;
  do {
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) {
      uVar4 = 0;
      if (param_3 == 0) {
        return true;
      }
LAB_001af0e0:
      uVar2 = (uint)*param_2;
      if (uVar2 - 0x61 < 0x1a) {
        uVar2 = uVar2 - 0x20 & 0xff;
      }
      return uVar2 == uVar4;
    }
    uVar2 = (uint)*param_2;
    if (uVar2 == 0) {
      if (param_3 == 0) {
        return true;
      }
      uVar3 = uVar4 - 0x61 & 0xff;
LAB_001af0d8:
      if (uVar3 < 0x1a) {
        uVar4 = uVar4 - 0x20 & 0xff;
      }
      goto LAB_001af0e0;
    }
    if (param_3 == 0) {
      return true;
    }
    uVar3 = uVar4 - 0x61 & 0xff;
    param_3 = param_3 + -1;
    uVar5 = uVar4;
    if (uVar3 < 0x1a) {
      uVar5 = uVar4 - 0x20 & 0xff;
    }
    if (uVar2 - 0x61 < 0x1a) {
      uVar2 = uVar2 - 0x20 & 0xff;
    }
    if (uVar2 != uVar5) goto LAB_001af0d8;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    param_2 = param_2 + 1;
  } while( true );
}
