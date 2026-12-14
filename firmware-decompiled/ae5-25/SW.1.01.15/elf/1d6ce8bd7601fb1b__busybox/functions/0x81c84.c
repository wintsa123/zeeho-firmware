// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e05c、FUN_0008c4b8、FUN_0009e398、FUN_0009e04a、FUN_000836ac，使用字符串 "rpc: failed to open /etc/netconfig"，并访问全局量 DAT_000d91d8，根据条件分支处理。
// 名称：FUN_00081c84
// 地址：0x81c84
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00081c84(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;

  if (DAT_000d91d8 == -1) {
    FUN_0009e05c(&DAT_000d9cdc);
    if (DAT_000d91d8 == -1) {
      FUN_0008c4b8(&DAT_000d91d8,0x8603d);
    }
    FUN_0009e398(&DAT_000d9cdc);
  }
  pcVar1 = (char *)FUN_0009e04a(DAT_000d91d8);
  if (DAT_000d91dc == -1) {
    FUN_0009e05c(&DAT_000d9cdc);
    if (DAT_000d91dc == -1) {
      FUN_0008c4b8(&DAT_000d91dc,0x8603d);
    }
    FUN_0009e398(&DAT_000d9cdc);
  }
  pcVar2 = (char *)FUN_0009e04a(DAT_000d91dc);
  pcVar7 = pcVar1;
  if ((pcVar2 == (char *)0x0) && (pcVar1 == (char *)0x0)) {
    iVar3 = FUN_000836ac();
    if (iVar3 == 0) {
      FUN_00098be8(3,"rpc: failed to open /etc/netconfig");
      return 0;
    }
LAB_00081d2e:
    puVar5 = (undefined4 *)FUN_00083730(iVar3);
    if (puVar5 != (undefined4 *)0x0) {
      iVar4 = FUN_0008b8ec(puVar5[3],&DAT_000c5735);
      if (iVar4 == 0) {
        uVar6 = puVar5[4];
        iVar4 = FUN_0008b8ec(uVar6,"tcp");
        if ((iVar4 == 0) && (pcVar7 == (char *)0x0)) {
          pcVar2 = (char *)FUN_0008b914(*puVar5);
          iVar4 = DAT_000d91d8;
          pcVar7 = pcVar2;
        }
        else {
          iVar4 = FUN_0008b8ec(uVar6,"udp");
          if ((iVar4 != 0) || (pcVar1 != (char *)0x0)) goto LAB_00081d2e;
          pcVar2 = (char *)FUN_0008b914(*puVar5);
          iVar4 = DAT_000d91dc;
          pcVar1 = pcVar2;
        }
        FUN_0009e638(iVar4,pcVar2);
      }
      goto LAB_00081d2e;
    }
    FUN_00083840(iVar3);
    pcVar2 = pcVar1;
  }
  iVar3 = FUN_0008b8ec(param_1,"udp");
  if (iVar3 != 0) {
    iVar3 = FUN_0008b8ec(param_1,"tcp");
    if (iVar3 != 0) {
      return 0;
    }
    pcVar2 = pcVar7;
  }
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    return 0;
  }
  uVar6 = FUN_000838e8(pcVar2);
  return uVar6;
}
