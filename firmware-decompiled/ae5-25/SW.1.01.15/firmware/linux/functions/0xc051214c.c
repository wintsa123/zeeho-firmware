// 功能：Jitterentropy 熵源初始化与自检：多次读取纳秒时间并执行时间折叠/差分，测试时钟是否可用、是否存在卡滞或过短时延，根据检测结果返回 0 或错误码。
// 名称：jent_entropy_init
// 地址：0xc051214c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 jent_entropy_init(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_2c;

  uStack_38 = 0;
  iStack_34 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_44 = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  iStack_2c = 0;
  while( true ) {
    if (399 < iStack_2c) {
      if (iStack_44 < 4) {
        if (iStack_34 == 0 && uStack_38 == 0) {
          uVar1 = 5;
        }
        else if (iStack_34 == 0 && uStack_38 < 2) {
          uVar1 = 6;
        }
        else if (iStack_4c < 0x10f) {
          uVar1 = 0;
        }
        else {
          uVar1 = 2;
        }
      }
      else {
        uVar1 = 3;
      }
      return uVar1;
    }
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_5c = 0;
    jent_get_nstime(&uStack_68);
    jent_fold_time(0,&uStack_78,uStack_68,uStack_64,&uStack_78);
    jent_get_nstime(&uStack_70);
    if ((uStack_64 == 0 && uStack_68 == 0) || (uStack_6c == 0 && uStack_70 == 0)) break;
    uVar2 = uStack_70 - uStack_68;
    uVar3 = (uStack_6c - uStack_64) - (uint)(uStack_70 < uStack_68);
    if (uVar3 == 0 && uVar2 == 0) {
      return 2;
    }
    if (99 < iStack_2c) {
      bVar4 = uStack_6c <= uStack_64;
      if (uStack_64 == uStack_6c) {
        bVar4 = uStack_70 <= uStack_68;
      }
      if (bVar4) {
        iStack_44 = iStack_44 + 1;
      }
      if ((uStack_70 - uStack_68) % 100 == 0) {
        iStack_4c = iStack_4c + 1;
      }
      if (iStack_2c != 0) {
        if (uVar3 != uStack_3c || uVar2 != uStack_40) {
          iStack_48 = iStack_48 + 1;
        }
        bVar4 = uVar3 <= uStack_3c;
        if (uStack_3c == uVar3) {
          bVar4 = uVar2 <= uStack_40;
        }
        if (bVar4) {
          bVar4 = CARRY4(uStack_38,uStack_40 - uVar2);
          uStack_38 = uStack_38 + (uStack_40 - uVar2);
          iStack_34 = iStack_34 + ((uStack_3c - uVar3) - (uint)(uStack_40 < uVar2)) + (uint)bVar4;
        }
        else {
          bVar4 = CARRY4(uStack_38,uVar2 - uStack_40);
          uStack_38 = uStack_38 + (uVar2 - uStack_40);
          iStack_34 = iStack_34 + ((uVar3 - uStack_3c) - (uint)(uVar2 < uStack_40)) + (uint)bVar4;
        }
      }
      uStack_40 = uVar2;
      uStack_3c = uVar3;
    }
    iStack_2c = iStack_2c + 1;
  }
  return 1;
}
