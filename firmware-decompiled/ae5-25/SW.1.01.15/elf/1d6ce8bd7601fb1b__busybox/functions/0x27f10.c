// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976f2、FUN_000974ac、FUN_0008b908、FUN_0008b864、FUN_00027e88，操作全局量 DAT_000d9a80、LAB_00027f4e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00027f10
// 地址：0x27f10
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_00027f10(byte *param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 auStack_428 [1028];

  bVar1 = false;
  uVar4 = 0;
  iVar6 = 0;
  do {
    param_1 = (byte *)FUN_000976f2(param_1);
    switch(*param_1) {
    case 0x24:
      iVar3 = DAT_000d9a80[1];
      goto LAB_00027f4e;
    default:
      if (9 < *param_1 - 0x30) {
        *param_2 = uVar4;
        goto LAB_00028000;
      }
      iVar3 = 0;
      pbVar5 = param_1;
      while( true ) {
        if (9 < *pbVar5 - 0x30) break;
        iVar3 = iVar3 * 10 + (uint)*pbVar5 + -0x30;
        pbVar5 = pbVar5 + 1;
      }
      break;
    case 0x27:
      if (0x19 < param_1[1] - 0x61) {
        FUN_000974ac(&LAB_000a7e90);
        return (byte *)0x0;
      }
      pbVar5 = param_1 + 2;
      iVar3 = DAT_000d9a80[param_1[1] - 0x54];
      break;
    case 0x2e:
      iVar3 = *DAT_000d9a80;
LAB_00027f4e:
      pbVar5 = param_1 + 1;
      break;
    case 0x2f:
      FUN_0008b908(auStack_428,param_1 + 1);
      puVar2 = (undefined1 *)FUN_0008b864(auStack_428,0x2f);
      if (puVar2 == (undefined1 *)0x0) {
        pbVar5 = &DAT_000a750b;
      }
      else {
        *puVar2 = 0;
        pbVar5 = param_1 + 1 + (int)(puVar2 + (1 - (int)auStack_428));
      }
      iVar3 = FUN_00027e88(auStack_428,*DAT_000d9a80,DAT_000d9a80[1]);
      if (iVar3 == 0) {
        return (byte *)0x0;
      }
    }
    if (bVar1) {
      iVar3 = -iVar3;
    }
    iVar6 = iVar6 + iVar3;
    param_1 = (byte *)FUN_000976f2(pbVar5);
    if (*param_1 == 0x2b) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
      if (*param_1 != 0x2d) {
        *param_2 = 1;
LAB_00028000:
        *param_3 = iVar6;
        return param_1;
      }
    }
    param_1 = param_1 + 1;
    uVar4 = 1;
  } while( true );
}
