// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtok，操作全局量 LAB_00011d78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011d14
// 地址：0x11d14
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00011d14(uint *param_1,char *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;

  *param_1 = 0;
  param_1[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar3 = (byte *)strtok(param_2,",");
  do {
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    uVar5 = (uint)*pbVar3;
    iVar4 = 0;
    if (uVar5 != 0) {
      iVar4 = 0;
      pbVar3 = pbVar3 + 1;
      do {
        while( true ) {
          if (uVar5 < 0x47) break;
          uVar6 = uVar5 - 0x61;
          uVar5 = (uint)*pbVar3;
          if ((uVar6 & 0xff) < 6) {
            iVar4 = uVar6 + iVar4 * 0x10 + 10;
          }
          pbVar3 = pbVar3 + 1;
          if (uVar5 == 0) goto LAB_00011d78;
        }
        if (uVar5 < 0x41) {
          if ((uVar5 - 0x30 & 0xff) < 10) {
            iVar4 = (uVar5 - 0x30) + iVar4 * 0x10;
          }
        }
        else {
          iVar4 = uVar5 + iVar4 * 0x10 + -0x37;
        }
        uVar5 = (uint)*pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
    }
LAB_00011d78:
    uVar5 = param_1[8] + 1;
    if (-1 < (int)param_1[8]) {
      puVar7 = param_1 + uVar5;
      do {
        puVar1 = puVar7 + -1;
        *puVar7 = *puVar1;
        puVar7 = puVar1;
      } while (param_1 != puVar1);
    }
    if (param_1[uVar5] != 0) {
      param_1[8] = uVar5;
    }
    uVar5 = 0;
    *param_1 = 0;
    do {
      uVar6 = uVar5 & 0xff;
      uVar2 = uVar5 & 0xff;
      uVar5 = uVar5 + 1;
      if ((iVar4 >> uVar6 & 1U) != 0) {
        if ((int)param_1[8] < 0) {
          param_1[8] = 0;
        }
        *param_1 = *param_1 | 1 << uVar2;
      }
    } while (uVar5 != 0x20);
    pbVar3 = (byte *)strtok((char *)0x0,",");
  } while( true );
}
