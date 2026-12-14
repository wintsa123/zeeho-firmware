// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001738c、FUN_000173d0、FUN_0001740c、png_warning，使用字符串 "keyword "@1": bad character \'0x@2\'"，并访问全局量 LAB_0002553a，根据条件分支处理。
// 名称：FUN_00025516
// 地址：0x25516
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_00025516(undefined4 param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_118 [260];

  if (param_2 == (byte *)0x0) {
    *param_3 = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    bVar1 = true;
    pbVar2 = param_2;
    uVar6 = 0;
    while( true ) {
      pbVar3 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      if (uVar4 == 0) break;
      if (0x4e < uVar5) goto LAB_0002553a;
      if ((uVar4 - 0x21 < 0x5e) || (0xa0 < uVar4)) {
        uVar5 = uVar5 + 1;
        bVar1 = false;
        *param_3 = *pbVar2;
        pbVar2 = pbVar3;
        param_3 = param_3 + 1;
      }
      else if (bVar1) {
        pbVar2 = pbVar3;
        if (uVar6 == 0) {
          uVar6 = uVar4;
        }
      }
      else {
        uVar5 = uVar5 + 1;
        if (uVar4 != 0x20) {
          uVar6 = uVar4;
        }
        bVar1 = true;
        *param_3 = 0x20;
        pbVar2 = pbVar3;
        param_3 = param_3 + 1;
      }
    }
    if (uVar5 != 0) {
LAB_0002553a:
      if (bVar1) {
        uVar5 = uVar5 - 1;
        param_3 = param_3 + -1;
        if (uVar6 == 0) {
          uVar6 = 0x20;
        }
      }
    }
    *param_3 = 0;
    if (uVar5 != 0) {
      if (*pbVar2 == 0) {
        if (uVar6 != 0) {
          FUN_0001738c(auStack_118,1,param_2);
          FUN_000173d0(auStack_118,2,4,uVar6);
          FUN_0001740c(param_1,auStack_118,"keyword \"@1\": bad character \'0x@2\'");
        }
      }
      else {
        png_warning(param_1,"keyword truncated");
      }
    }
  }
  return uVar5;
}
