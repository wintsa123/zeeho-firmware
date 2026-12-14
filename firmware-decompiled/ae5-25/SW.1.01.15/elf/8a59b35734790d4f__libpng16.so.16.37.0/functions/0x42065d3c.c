// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_42057afc、FUN_42057b40、FUN_42057b8c，使用字符串 "keyword truncated"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42065d3c
// 地址：0x42065d3c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42065d3c(undefined4 param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 auStack_120 [260];

  if (param_2 == (byte *)0x0) {
    *param_3 = 0;
    return 0;
  }
  uVar2 = (uint)*param_2;
  if (uVar2 == 0) {
    *param_3 = *param_2;
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
    bVar1 = true;
    pbVar5 = param_2;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar2 - 0x21 < 0x5e || 0xa0 < uVar2) {
        uVar3 = uVar3 + 1;
        *param_3 = (byte)uVar2;
        bVar1 = false;
        param_3 = param_3 + 1;
      }
      else if (bVar1) {
        if (uVar4 == 0) {
          uVar4 = uVar2;
        }
      }
      else {
        *param_3 = 0x20;
        uVar3 = uVar3 + 1;
        if (uVar2 != 0x20) {
          uVar4 = uVar2;
        }
        bVar1 = true;
        param_3 = param_3 + 1;
      }
      uVar2 = (uint)*pbVar5;
    } while (uVar2 != 0 && uVar3 < 0x4f);
    if (uVar3 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      uVar3 = uVar3 - 1;
      param_3 = param_3 + -1;
      if (uVar4 == 0) {
        uVar4 = 0x20;
      }
    }
    *param_3 = 0;
    if (uVar3 != 0) {
      if (*pbVar5 != 0) {
        png_warning(param_1,"keyword truncated");
        return uVar3;
      }
      if (uVar4 != 0) {
        FUN_42057afc(auStack_120,1,param_2);
        FUN_42057b40(auStack_120,2,4,uVar4);
        FUN_42057b8c(param_1,auStack_120,"keyword \"@1\": bad character \'0x@2\'");
        return uVar3;
      }
    }
  }
  return uVar3;
}
