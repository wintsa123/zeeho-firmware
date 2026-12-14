// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000834e8、FUN_0008b8ec、FUN_0009ca14、FUN_0009ef76、FUN_0009e05c，使用字符串 "unix"，并访问全局量 LAB_000c5d36，根据条件分支处理。
// 名称：FUN_000838e8
// 地址：0x838e8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000838e8(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;

  puVar1 = (undefined4 *)FUN_000834e8();
  *puVar1 = 0x5c;
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*param_1 == '\0') {
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_0008b8ec(param_1,"unix");
  if (iVar2 == 0) {
    FUN_0009ca14(&LAB_000c5d36,&DAT_000d9000);
    FUN_0009ca14(&LAB_000c5d5c,&DAT_000d9000);
    FUN_0009ca14(&LAB_000c5d70,&DAT_000d9000);
    FUN_0009ca14(&LAB_000c5d98,&DAT_000d9000);
    FUN_0009ca14(&LAB_000c5db0,&DAT_000d9000);
    FUN_0009ca14("Continuing in 10 seconds\n\n",&DAT_000d9000);
    FUN_0009ca14("This warning will be removed 20030301\n",&DAT_000d9000);
    FUN_0009ef76(10);
  }
  FUN_0009e05c(&DAT_000d9c74);
  iVar2 = DAT_000d9d6c;
  if (DAT_000d9d6c != 0) {
    do {
      puVar1 = *(undefined4 **)(iVar2 + 4);
      iVar3 = FUN_0008b8ec(*puVar1,param_1);
      if (iVar3 == 0) {
        iVar2 = FUN_000859b8(1000);
        if (iVar2 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)FUN_000859b8(0x44);
          if (puVar4 == (undefined4 *)0x0) {
            FUN_0008603c(iVar2);
          }
          else {
            FUN_0009d99a(puVar4,puVar1,0x44);
            uVar5 = FUN_0008b908(iVar2,*puVar1);
            *puVar4 = uVar5;
            iVar3 = FUN_0008b934(iVar2);
            iVar2 = iVar2 + iVar3 + 1;
            uVar6 = FUN_0008b908(iVar2,puVar1[3]);
            puVar4[3] = uVar6;
            iVar3 = FUN_0008b934(iVar2);
            iVar2 = iVar2 + iVar3 + 1;
            uVar6 = FUN_0008b908(iVar2,puVar1[4]);
            puVar4[4] = uVar6;
            iVar3 = FUN_0008b934(iVar2);
            iVar2 = iVar2 + iVar3 + 1;
            uVar6 = FUN_0008b908(iVar2,puVar1[5]);
            iVar10 = puVar4[6];
            puVar4[5] = uVar6;
            iVar7 = FUN_000859b8((iVar10 + 1) * 4);
            puVar4[7] = iVar7;
            iVar3 = 0;
            if (iVar7 == 0) {
              FUN_0008603c(uVar5);
              puVar4 = (undefined4 *)0x0;
            }
            else {
              for (; iVar10 != iVar3; iVar3 = iVar3 + 1) {
                iVar8 = FUN_0008b934(iVar2);
                iVar2 = iVar2 + iVar8 + 1;
                uVar5 = FUN_0008b908(iVar2,*(undefined4 *)(puVar1[7] + iVar3 * 4));
                *(undefined4 *)(iVar7 + iVar3 * 4) = uVar5;
              }
            }
          }
        }
        FUN_0009e398(&DAT_000d9c74);
        return puVar4;
      }
      iVar2 = *(int *)(iVar2 + 8);
    } while (iVar2 != 0);
    if (DAT_000d9d64 == 1) {
      FUN_0009e398(&DAT_000d9c74);
      return (undefined4 *)0x0;
    }
  }
  FUN_0009e398(&DAT_000d9c74);
  iVar2 = FUN_0008a740("/etc/netconfig",&DAT_000a7bb9);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_000834e8();
    *puVar1 = 2;
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_000859b8(1000);
  if (iVar3 == 0) {
    FUN_0009c61e(iVar2);
    puVar1 = (undefined4 *)FUN_000834e8();
    *puVar1 = 0xc;
    return (undefined4 *)0x0;
  }
  do {
    do {
      pcVar9 = (char *)FUN_0009c6cc(iVar3,1000,iVar2);
      if (pcVar9 == (char *)0x0) goto LAB_00083a98;
    } while (*pcVar9 == '#');
    iVar7 = FUN_0008ba98(pcVar9,&LAB_000c5d0c);
    if (iVar7 == 0) {
      puVar1 = (undefined4 *)FUN_000834e8();
      *puVar1 = 9;
      goto LAB_00083a98;
    }
    iVar10 = FUN_0008b934(param_1);
  } while ((iVar10 != iVar7 - (int)pcVar9) ||
          (iVar7 = FUN_0008ba20(pcVar9,param_1,iVar10), iVar7 != 0));
  puVar1 = (undefined4 *)FUN_000859b8(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = 0;
    iVar7 = FUN_00083558(iVar3,puVar1);
    if (iVar7 != -1) goto LAB_00083aa0;
    FUN_0008603c(puVar1);
  }
LAB_00083a98:
  puVar1 = (undefined4 *)0x0;
  FUN_0008603c(iVar3);
LAB_00083aa0:
  FUN_0009c61e(iVar2);
  return puVar1;
}
