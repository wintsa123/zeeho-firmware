// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008a4f0、FUN_000986b4、FUN_0009c6cc、FUN_0009c3aa，使用字符串 "/etc/hosts"，并访问全局量 LAB_000879f4，根据条件分支处理。
// 名称：FUN_00087900
// 地址：0x87900
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00087900(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined1 *puVar4;
  int iVar5;
  char *extraout_r3;
  char *extraout_r3_00;
  char *extraout_r3_01;
  char *pcVar6;
  char *extraout_r3_02;
  char *extraout_r3_03;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  undefined1 auStack_6c0 [144];
  char local_630 [512];
  undefined1 auStack_430 [1036];

  iVar1 = FUN_0008b934(param_3);
  iVar2 = FUN_0008a4f0("/etc/hosts",auStack_6c0,auStack_430,0x408);
  if (iVar2 == 0) {
    puVar3 = (uint *)FUN_000986b4();
    if (*puVar3 < 0x15) {
      if ((1 << (*puVar3 & 0xff) & 0x102004U) == 0) {
        iVar1 = -0xb;
      }
      else {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -0xb;
    }
    return iVar1;
  }
  iVar10 = 0;
  iVar7 = 0;
LAB_000879f4:
  do {
    do {
      iVar5 = FUN_0009c6cc(local_630,0x200,iVar2);
      if ((iVar5 == 0) || (0x2f < iVar7)) {
        if (iVar7 == 0) {
          iVar7 = iVar10;
        }
        FUN_0009c3aa(iVar2);
        return iVar7;
      }
      puVar4 = (undefined1 *)FUN_0008b864(local_630,0x23);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 10;
        puVar4[1] = 0;
      }
      pcVar8 = local_630;
      do {
        iVar5 = FUN_0008be0c(pcVar8 + 1,param_3);
        if (iVar5 == 0) goto LAB_000879f4;
        iVar5 = FUN_000993d4(*(undefined1 *)(iVar5 + -1));
        pcVar8 = extraout_r3;
      } while ((iVar5 == 0) ||
              (iVar5 = FUN_000993d4(extraout_r3[iVar1]), pcVar8 = extraout_r3_00, iVar5 == 0));
      pcVar8 = local_630;
      do {
        pcVar6 = pcVar8;
        pcVar8 = pcVar6 + 1;
        if (*pcVar6 == '\0') break;
        iVar5 = FUN_000993d4();
        pcVar6 = extraout_r3_01;
      } while (iVar5 == 0);
      *pcVar6 = '\0';
      iVar5 = FUN_000992dc(iVar7 * 0x1c + param_1,local_630,param_4);
    } while (iVar5 == 0);
    if (iVar5 == 1) {
      iVar7 = iVar7 + 1;
      do {
        pcVar9 = pcVar8;
        pcVar6 = pcVar9;
        if (*pcVar9 == '\0') break;
        iVar5 = FUN_000993d4();
        pcVar6 = extraout_r3_02;
        pcVar8 = pcVar9 + 1;
      } while (iVar5 != 0);
      do {
        pcVar8 = pcVar6;
        if (*pcVar8 == '\0') break;
        iVar5 = FUN_000993d4();
        pcVar6 = extraout_r3_03;
      } while (iVar5 == 0);
      *pcVar8 = '\0';
      iVar5 = FUN_00099446(pcVar9);
      if (iVar5 != 0) {
        FUN_0009d99a(param_2,pcVar9,pcVar8 + (1 - (int)pcVar9));
      }
      goto LAB_000879f4;
    }
    iVar10 = -2;
  } while( true );
}
