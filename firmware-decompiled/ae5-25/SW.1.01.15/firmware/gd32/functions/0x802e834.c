// 功能：CAN 模块就绪后遍历两个接收记录，检查时限并更新运行状态。
// 名称：FUN_0802e834
// 地址：0x802e834
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802e834(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  char local_29 [5];

  iVar2 = FUN_0802edf0();
  if (iVar2 == 1) {
    uVar7 = 0;
    do {
      uVar8 = uVar7 & 0xffff;
      iVar2 = FUN_0802edfc(uVar8,1,local_29);
      if (local_29[0] == '\x01') {
        pcVar3 = (char *)FUN_0802ee4c(uVar8,1);
        if ((*(char *)(iVar2 + 2) == '\x01') && (pcVar3[0x10] != '\0')) {
          cVar1 = *(char *)(iVar2 + 8);
          if (cVar1 != '\x03') {
            if (cVar1 != '\x01') {
              if ((cVar1 == '\0') && (*pcVar3 != '\0')) {
                uVar4 = FUN_0803e584();
                if (*(uint *)(pcVar3 + 4) <= uVar4) {
                  uVar4 = FUN_0803e584();
                  if (*(uint *)(pcVar3 + 8) <= uVar4) {
                    FUN_0802e3e4(uVar8);
                    iVar6 = *(int *)(iVar2 + 0xc);
                    iVar5 = FUN_0803e584();
                    *(uint *)(pcVar3 + 4) = iVar5 + (iVar6 * 1000 + 999U) / 1000;
                    cVar1 = *pcVar3;
                    *pcVar3 = cVar1 + -1;
                    if (((char)(cVar1 + -1) == '\0') && (*(code **)(iVar2 + 0x3c) != (code *)0x0)) {
                      (**(code **)(iVar2 + 0x3c))(uVar8);
                    }
                  }
                }
              }
              goto LAB_0802e862;
            }
            if (*pcVar3 != '\0') {
              uVar4 = FUN_0803e584();
              if (*(uint *)(pcVar3 + 4) <= uVar4) {
                uVar4 = FUN_0803e584();
                if (*(uint *)(pcVar3 + 8) <= uVar4) {
                  FUN_0802e3e4(uVar8);
                  iVar6 = *(int *)(iVar2 + 0xc);
                  iVar5 = FUN_0803e584();
                  *(uint *)(pcVar3 + 4) = iVar5 + (iVar6 * 1000 + 999U) / 1000;
                  iVar6 = *(int *)(iVar2 + 0x14);
                  iVar5 = FUN_0803e584();
                  *(uint *)(pcVar3 + 0xc) = iVar5 + (iVar6 * 1000 + 999U) / 1000;
                  cVar1 = *pcVar3;
                  *pcVar3 = cVar1 + -1;
                  if (((char)(cVar1 + -1) == '\0') && (*(code **)(iVar2 + 0x3c) != (code *)0x0)) {
                    (**(code **)(iVar2 + 0x3c))(uVar8);
                  }
                }
              }
            }
          }
          uVar4 = FUN_0803e584();
          if (*(uint *)(pcVar3 + 0xc) <= uVar4) {
            uVar4 = FUN_0803e584();
            if (*(uint *)(pcVar3 + 8) <= uVar4) {
              FUN_0802e3e4(uVar8);
              iVar6 = *(int *)(iVar2 + 0x14);
              iVar5 = FUN_0803e584();
              *(uint *)(pcVar3 + 0xc) = (iVar6 * 1000 + 999U) / 1000 + iVar5;
              iVar5 = *(int *)(iVar2 + 0xc);
              iVar2 = FUN_0803e584();
              *(uint *)(pcVar3 + 4) = (iVar5 * 1000 + 999U) / 1000 + iVar2;
            }
          }
        }
        else {
          iVar6 = *(int *)(iVar2 + 4);
          iVar5 = FUN_0803e584();
          *(uint *)(pcVar3 + 8) = (iVar6 * 1000 + 999U) / 1000 + iVar5;
          iVar5 = *(int *)(iVar2 + 0x10);
          uVar9 = FUN_0803e584();
          uVar8 = *(int *)(iVar2 + 0x10) * 1000 + 999;
          *(uint *)(pcVar3 + 0xc) = (iVar5 * 1000 + 999U) / 1000 + uVar8 / 1000 + (int)uVar9;
          uVar4 = *(int *)(iVar2 + 0xc) * 1000 + 999;
          iVar2 = FUN_0803e584((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar8 * 0x10624dd3,
                               uVar4 * 0x10624dd3);
          *(uint *)(pcVar3 + 4) = uVar4 / 1000 + iVar2;
        }
      }
LAB_0802e862:
      uVar7 = uVar7 + 1;
    } while (uVar7 != 2);
  }
  return;
}
