// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_0008cd78、FUN_000989e6、FUN_0008a950、FUN_0009889c，使用字符串 "%02u:%02u:%02u up"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b4b8
// 地址：0x5b4b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b4b8(void)

{
  undefined4 *puVar1;
  short *psVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_14c [4];
  uint local_148;
  uint local_144;
  uint uStack_140;
  uint local_13c;

  FUN_0009e9e4(auStack_14c);
  puVar1 = (undefined4 *)FUN_0008cd78(auStack_14c);
  FUN_000989e6(&local_148);
  FUN_0008a950(" %02u:%02u:%02u up ",puVar1[2],puVar1[1],*puVar1);
  if (0x1517f < local_148) {
    pcVar3 = "s";
    if (local_148 / 0x15180 == 1) {
      pcVar3 = "";
    }
    FUN_0008a950("%u day%s, ",local_148 / 0x15180,pcVar3);
  }
  if (((local_148 / 0x3c) / 0x3c) % 0x18 == 0) {
    FUN_0008a950("%u min",(local_148 / 0x3c) % 0x3c);
  }
  else {
    FUN_0008a950("%2u:%02u");
  }
  iVar4 = 0;
  while (psVar2 = (short *)FUN_0009889c(), psVar2 != (short *)0x0) {
    if ((*psVar2 == 7) && ((char)psVar2[0x16] != '\0')) {
      iVar4 = iVar4 + 1;
    }
  }
  FUN_0008a950(",  %u users",iVar4);
  FUN_0008a950(",  load average: %u.%02u, %u.%02u, %u.%02u\n",local_144 >> 0x10,
               (local_144 & 0xffff) * 100 >> 0x10,uStack_140 >> 0x10,
               (uStack_140 & 0xffff) * 100 >> 0x10,local_13c >> 0x10,
               (local_13c & 0xffff) * 100 >> 0x10);
  return 0;
}
