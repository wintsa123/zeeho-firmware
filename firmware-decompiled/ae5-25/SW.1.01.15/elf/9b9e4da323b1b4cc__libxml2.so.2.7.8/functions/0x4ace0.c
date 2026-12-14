// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup，操作全局量 LAB_0004acee、LAB_0004adb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ace0
// 地址：0x4ace0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ace0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  byte *pbVar4;

  pbVar4 = (byte *)*param_2;
LAB_0004acee:
  uVar3 = (uint)*pbVar4;
  if (0x19 < uVar3 - 0x61) {
    if ((uVar3 - 0x41 < 0x1a) || (uVar3 - 0x30 < 10)) {
      if (uVar3 != 0x25) goto LAB_0004adb6;
LAB_0004ada0:
      pbVar4 = pbVar4 + 3;
      goto LAB_0004acee;
    }
    if (((1 < uVar3 - 0x2d) && (uVar3 != 0x5f)) && (uVar3 != 0x7e)) {
      if (uVar3 == 0x25) {
        if (((pbVar4[1] - 0x30 < 10) || ((pbVar4[1] & 0xffffffdf) - 0x41 < 6)) &&
           ((pbVar4[2] - 0x30 < 10 || ((pbVar4[2] & 0xffffffdf) - 0x41 < 6)))) goto LAB_0004ada0;
      }
      else {
        uVar2 = uVar3 - 0x21 & 0xff;
        if ((uVar2 < 0x20) && ((int)((0xd6004fe9U >> uVar2) << 0x1f) < 0)) goto LAB_0004adb6;
      }
      if (param_1 != 0) {
        if ((*(int *)(param_1 + 0x24) << 0x1f < 0) &&
           (((uVar3 - 0x7b < 3 || (uVar3 - 0x5b < 4)) || (uVar3 == 0x60)))) goto LAB_0004adb6;
        if (*(int *)(param_1 + 0x1c) != 0) {
          (*xmlFree)();
          uVar3 = extraout_r3;
        }
        if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar1 = xmlURIUnescapeString(*param_2,(int)pbVar4 - *param_2,0,uVar3,param_4);
        }
        else {
          uVar1 = xmlStrndup();
        }
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
        if (*(int *)(param_1 + 0x28) != 0) {
          (*xmlFree)();
        }
        uVar1 = xmlStrndup(*param_2,(int)pbVar4 - *param_2);
        *(undefined4 *)(param_1 + 0x28) = uVar1;
      }
      *param_2 = (int)pbVar4;
      return 0;
    }
  }
LAB_0004adb6:
  pbVar4 = pbVar4 + 1;
  goto LAB_0004acee;
}
