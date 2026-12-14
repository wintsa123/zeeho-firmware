// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972、FUN_0008cf5c、FUN_0009d99a，操作全局量 LAB_0008cf00、LAB_0008cf20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008cdc4
// 地址：0x8cdc4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008cdc4(int param_1,uint param_2,char *param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint local_94;
  char *local_90;
  undefined1 auStack_8c [104];

  uVar7 = 0;
  do {
    if (param_2 <= uVar7) {
      if (param_2 != 0) {
        if (uVar7 == param_2) {
          uVar7 = uVar7 - 1;
        }
LAB_0008cf00:
        *(undefined1 *)(param_1 + uVar7) = 0;
      }
      return 0;
    }
    cVar8 = *param_3;
    if (cVar8 == '\0') {
      *(undefined1 *)(param_1 + uVar7) = 0;
      return uVar7;
    }
    if (cVar8 == '%') {
      cVar8 = param_3[1];
      if (((cVar8 == '-') || (cVar8 == '_')) || (cVar8 == '0')) {
        pcVar6 = param_3 + 2;
      }
      else {
        pcVar6 = param_3 + 1;
        cVar8 = '\0';
      }
      cVar2 = *pcVar6;
      if (cVar2 == '+') {
        pcVar6 = pcVar6 + 1;
      }
      uVar3 = FUN_0009d972(pcVar6,&local_90,10);
      cVar1 = *local_90;
      param_3 = local_90;
      if ((byte)(cVar1 + 0xbd) < 0x17) {
        if ((0x400019U >> (uint)(byte)(cVar1 + 0xbd) & 1) == 0) {
          uVar3 = 0;
        }
        else {
          if (uVar3 != 0) goto LAB_0008cf20;
          uVar3 = 0;
          if (local_90 != pcVar6) {
            uVar3 = 1;
          }
        }
        if ((cVar1 == 'E') || (cVar1 == 'O')) {
          param_3 = local_90 + 1;
        }
      }
      else {
        uVar3 = 0;
      }
LAB_0008cf20:
      pbVar4 = (byte *)FUN_0008cf5c(auStack_8c,&local_94,*param_3,param_4,param_5,cVar8);
      if (pbVar4 == (byte *)0x0) {
        if (param_2 == 0) {
          return 0;
        }
        goto LAB_0008cf00;
      }
      if (uVar3 != 0) {
        if ((*pbVar4 == 0x2b) || (*pbVar4 == 0x2d)) {
          pbVar4 = pbVar4 + 1;
          local_94 = local_94 - 1;
        }
        while ((*pbVar4 == 0x30 && (pbVar4[1] - 0x30 < 10))) {
          local_94 = local_94 - 1;
          pbVar4 = pbVar4 + 1;
        }
        iVar9 = 0;
        if (uVar3 < local_94) {
          uVar3 = local_94;
        }
        while (pbVar4[iVar9] - 0x30 < 10) {
          iVar9 = iVar9 + 1;
        }
        if (*(int *)(param_4 + 0x14) < -0x76c) {
          *(undefined1 *)(param_1 + uVar7) = 0x2d;
LAB_0008ce9e:
          uVar7 = uVar7 + 1;
          uVar3 = uVar3 - 1;
        }
        else if (cVar2 == '+') {
          if (*local_90 == 'C') {
            uVar5 = 3;
          }
          else {
            uVar5 = 5;
          }
          if (uVar5 <= iVar9 + (uVar3 - local_94)) {
            *(undefined1 *)(param_1 + uVar7) = 0x2b;
            goto LAB_0008ce9e;
          }
        }
        iVar9 = uVar3 + uVar7;
        for (; (local_94 < iVar9 - uVar7 && (uVar7 < param_2)); uVar7 = uVar7 + 1) {
          *(undefined1 *)(param_1 + uVar7) = 0x30;
        }
      }
      if (param_2 - uVar7 < local_94) {
        local_94 = param_2 - uVar7;
      }
      FUN_0009d99a(param_1 + uVar7,pbVar4,local_94);
      uVar7 = uVar7 + local_94;
    }
    else {
      *(char *)(param_1 + uVar7) = cVar8;
      uVar7 = uVar7 + 1;
    }
    param_3 = param_3 + 1;
  } while( true );
}
