// 功能：实现 thunk_FUN_001af000：处理相关业务逻辑；操作全局量 LAB_001af03a、LAB_001af046，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_001af000
// 地址：0x1af170
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool thunk_FUN_001af000(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  bVar1 = *param_1;
  bVar2 = *param_2;
  do {
    uVar5 = (uint)bVar1;
    uVar4 = (uint)bVar2;
    if (uVar5 == 0) {
LAB_001af03a:
      if (uVar4 - 0x61 < 0x1a) {
        uVar4 = uVar4 - 0x20 & 0xff;
      }
LAB_001af046:
      return uVar4 == uVar5;
    }
    if (uVar4 == 0) {
      uVar4 = 0;
      if (0x19 < uVar5 - 0x61) goto LAB_001af046;
LAB_001af05e:
      uVar5 = uVar5 - 0x20 & 0xff;
      goto LAB_001af03a;
    }
    uVar3 = uVar5 - 0x61 & 0xff;
    uVar6 = uVar5;
    if (uVar3 < 0x1a) {
      uVar6 = uVar5 - 0x20 & 0xff;
    }
    if (uVar4 - 0x61 < 0x1a) {
      uVar4 = uVar4 - 0x20 & 0xff;
    }
    if (uVar4 != uVar6) {
      uVar4 = (uint)*param_2;
      if (uVar3 < 0x1a) goto LAB_001af05e;
      goto LAB_001af03a;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    param_2 = param_2 + 1;
    bVar2 = *param_2;
  } while( true );
}
