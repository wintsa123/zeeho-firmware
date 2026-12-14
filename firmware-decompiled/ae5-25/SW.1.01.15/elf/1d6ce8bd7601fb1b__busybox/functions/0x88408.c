// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a4f0、FUN_000986b4、FUN_0009c6cc、FUN_0008b864、FUN_0009ce2c，使用字符串 "/etc/resolv.conf"，并访问全局量 LAB_00088476，根据条件分支处理。
// 名称：FUN_00088408
// 地址：0x88408
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00088408(int param_1,undefined1 *param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *extraout_r3;
  char *extraout_r3_00;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *extraout_r3_01;
  int iVar8;
  undefined8 uVar9;
  char *local_2bc;
  undefined1 auStack_2b8 [144];
  undefined1 auStack_228 [6];
  undefined1 local_222;
  undefined1 local_221 [3];
  undefined1 local_21e;
  undefined1 auStack_21d [245];
  undefined1 auStack_128 [260];

  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 0x58) = 2;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  piVar1 = (int *)FUN_0008a4f0("/etc/resolv.conf",auStack_2b8,auStack_128,0x100);
  if (piVar1 == (int *)0x0) {
    puVar2 = (uint *)FUN_000986b4();
    if ((0x14 < *puVar2) || ((1 << (*puVar2 & 0xff) & 0x102004U) == 0)) {
      return 0xffffffff;
    }
  }
  else {
    iVar8 = 0;
LAB_00088476:
    iVar3 = FUN_0009c6cc(auStack_228,0x100,piVar1);
    if (iVar3 != 0) {
      iVar3 = FUN_0008b864(auStack_228,10);
      if ((iVar3 == 0) && (-1 < *piVar1 << 0x1b)) {
        do {
          iVar3 = FUN_0009ce2c(piVar1);
          if (iVar3 == 10) break;
        } while (iVar3 != -1);
      }
      else {
        iVar3 = FUN_0008ba20(auStack_228,"options",7);
        if ((iVar3 == 0) && (iVar3 = FUN_000996b4(local_221[0]), iVar3 != 0)) {
          iVar3 = FUN_0008be0c(auStack_228,"ndots:");
          if (((iVar3 != 0) && (*(byte *)(iVar3 + 6) - 0x30 < 10)) &&
             (uVar4 = FUN_0009d972((char *)(iVar3 + 6),&local_2bc,10),
             local_2bc != (char *)(iVar3 + 6))) {
            if (0xe < uVar4) {
              uVar4 = 0xf;
            }
            *(uint *)(param_1 + 0x5c) = uVar4;
          }
          iVar3 = FUN_0008be0c(auStack_228,"attempts:");
          if (((iVar3 != 0) && (*(byte *)(iVar3 + 9) - 0x30 < 10)) &&
             (uVar4 = FUN_0009d972((char *)(iVar3 + 9),&local_2bc,10),
             local_2bc != (char *)(iVar3 + 9))) {
            if (9 < uVar4) {
              uVar4 = 10;
            }
            *(uint *)(param_1 + 0x58) = uVar4;
          }
          iVar3 = FUN_0008be0c(auStack_228,"timeout:");
          if (((iVar3 != 0) &&
              ((*(byte *)(iVar3 + 8) - 0x30 < 10 || (*(byte *)(iVar3 + 8) == 0x2e)))) &&
             (uVar4 = FUN_0009d972((char *)(iVar3 + 8),&local_2bc,10),
             local_2bc != (char *)(iVar3 + 8))) {
            if (0x3b < uVar4) {
              uVar4 = 0x3c;
            }
            *(uint *)(param_1 + 0x60) = uVar4;
          }
        }
        else {
          iVar3 = FUN_0008ba20(auStack_228,"nameserver",10);
          if ((iVar3 == 0) && (iVar3 = FUN_000996b4(local_21e), iVar3 != 0)) {
            if (iVar8 < 3) {
              puVar5 = auStack_21d;
              do {
                uVar9 = FUN_000996b4(*puVar5,puVar5);
                puVar5 = extraout_r3;
              } while ((int)uVar9 != 0);
              local_2bc = (char *)((ulonglong)uVar9 >> 0x20);
              while ((pcVar6 = local_2bc, *local_2bc != '\0' &&
                     (iVar3 = FUN_000996b4(), pcVar6 = extraout_r3_00, iVar3 == 0))) {
                local_2bc = extraout_r3_00 + 1;
              }
              *pcVar6 = '\0';
              iVar3 = FUN_000992dc(iVar8 * 0x1c + param_1);
              if (0 < iVar3) {
                iVar8 = iVar8 + 1;
              }
            }
          }
          else if ((param_2 != (undefined1 *)0x0) &&
                  (((iVar3 = FUN_0008ba20(auStack_228,"domain",6), iVar3 == 0 ||
                    (iVar3 = FUN_0008ba20(auStack_228,"search",6), iVar3 == 0)) &&
                   (iVar3 = FUN_000996b4(local_222), iVar3 != 0)))) {
            puVar5 = local_221;
            do {
              puVar7 = puVar5;
              iVar3 = FUN_000996b4(*puVar7);
              puVar5 = extraout_r3_01;
            } while (iVar3 != 0);
            uVar4 = FUN_0008b934(puVar7);
            if (uVar4 < param_3) {
              FUN_0009d99a(param_2,puVar7,uVar4 + 1);
            }
          }
        }
      }
      goto LAB_00088476;
    }
    FUN_0009c3aa(piVar1);
    if (iVar8 != 0) goto LAB_0008849a;
  }
  iVar8 = 1;
  FUN_000992dc(param_1,"127.0.0.1",0);
LAB_0008849a:
  *(int *)(param_1 + 0x54) = iVar8;
  return 0;
}
