// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000192a8、FUN_00018d70、FUN_00026e48、FUN_00029ee8、FUN_00028c1c，使用字符串 "(unset)"，并访问全局量 UNK_0003f028，根据条件分支处理。
// 名称：FUN_00015914
// 地址：0x15914
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00015914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,undefined4 param_8,uint param_9,
                 int param_10)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  uVar8 = (param_9 ^ 1) & 1;
  if (param_10 != 0) {
    uVar8 = 0;
  }
  local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  if (uVar8 == 0) {
    if (param_6 == 0) {
      puVar2 = &UNK_0003f028;
      pcVar1 = "(unset)";
    }
    else {
      pcVar1 = (char *)FUN_000192a8(param_6);
      puVar2 = (undefined *)FUN_00018d70(param_6);
    }
    puVar10 = &UNK_0003f038;
    if (param_7 != 0) {
      puVar10 = (undefined *)FUN_00018d70(param_7);
    }
    FUN_00026e48(param_5);
    uVar3 = FUN_00029ee8();
    pcVar4 = (char *)FUN_00028c1c(param_5);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "(unset)";
    }
    pcVar5 = (char *)FUN_00028d70(param_5);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = "(unset)";
    }
    pcVar6 = (char *)FUN_00028f04(param_5);
    pcVar9 = "(unset)";
    if (pcVar6 != (char *)0x0) {
      pcVar9 = pcVar6;
    }
    pcVar7 = (char *)FUN_00029030(param_5);
    pcVar6 = "org.freedesktop.DBus";
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    FUN_00024214(&local_38,param_2,
                 "%s, %d matched rules; type=\"%s\", sender=\"%s\" (%s) interface=\"%s\" member=\"%s\" error name=\"%s\" requested_reply=\"%d\" destination=\"%s\" (%s)"
                 ,param_3,param_4,uVar3,pcVar1,puVar2,pcVar4,pcVar5,pcVar9,param_8,pcVar6,puVar10);
    if (param_9 != 0) {
      FUN_00015100(param_1,1,"%s",uStack_34);
    }
    FUN_000241a4(&local_38,param_10);
  }
  return;
}
