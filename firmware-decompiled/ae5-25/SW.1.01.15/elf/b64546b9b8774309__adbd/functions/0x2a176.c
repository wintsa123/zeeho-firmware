// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_00029488、FUN_000294e8、FUN_00029506，使用字符串 "mem_dbg.c"，并访问全局量 DAT_000e4c48，按多分支选择处理路径。
// 名称：FUN_0002a176
// 地址：0x2a176
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002a176(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  uint local_c;

  local_c = DAT_000e4c48;
  FUN_000295ac(9,0x14,"mem_dbg.c",0xdc);
  switch(param_1) {
  case 0:
    DAT_000e4c48 = 0;
    DAT_000e4c5c = 0;
    break;
  case 1:
    DAT_000e4c48 = 3;
    DAT_000e4c5c = 0;
    break;
  case 2:
    if ((((DAT_000e4c48 & 1) != 0) && (DAT_000e4c5c != 0)) &&
       (DAT_000e4c5c = DAT_000e4c5c + -1, DAT_000e4c5c == 0)) {
      DAT_000e4c48 = DAT_000e4c48 | 2;
      FUN_000295ac(10,0x1b,"mem_dbg.c",0x111);
    }
    break;
  case 3:
    if ((DAT_000e4c48 & 1) != 0) {
      FUN_00029488(auStack_14);
      if ((DAT_000e4c5c == 0) || (iVar1 = FUN_000294e8(&DAT_000e4c60,auStack_14), iVar1 != 0)) {
        FUN_000295ac(10,0x14,"mem_dbg.c",0xfa);
        FUN_000295ac(9,0x1b,"mem_dbg.c",0x100);
        FUN_000295ac(9,0x14,"mem_dbg.c",0x101);
        DAT_000e4c48 = DAT_000e4c48 & 0xfffffffd;
        FUN_00029506(&DAT_000e4c60,auStack_14);
      }
      DAT_000e4c5c = DAT_000e4c5c + 1;
    }
  }
  FUN_000295ac(10,0x14,"mem_dbg.c",0x11a);
  return local_c;
}
