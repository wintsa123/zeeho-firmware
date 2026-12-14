// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、media_library::formateString、sqlite3_mprintf、sqlite3_free，使用字符串 "dest"，并访问全局量 DAT_0001ccc3，根据条件分支处理。
// 名称：FUN_0001961c
// 地址：0x1961c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

uint FUN_0001961c(char *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dest","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x2a,
                  "int media_library::formateString(char*, const char*, const char*, unsigned int)")
    ;
  }
  if (param_3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    bVar2 = false;
    uVar5 = 1;
    pcVar7 = " \'%s\' ";
    while( true ) {
      pcVar4 = pcVar7 + 1;
      cVar1 = *pcVar7;
      if (((cVar1 == '\0') || (cVar1 == '%')) || (param_3 <= uVar5)) break;
      pcVar6 = param_1 + 1;
      *param_1 = cVar1;
      if (cVar1 == '\'') {
        uVar5 = uVar5 + 1;
      }
      uVar5 = uVar5 + 1;
      pcVar7 = pcVar4;
      param_1 = pcVar6;
      if (cVar1 == '\'') {
        bVar2 = true;
      }
    }
    iVar3 = sqlite3_mprintf(&DAT_0001ccc3);
    pcVar4 = (char *)(iVar3 + -1);
    while (pcVar4 != (char *)0xffffffff) {
      pcVar4 = pcVar4 + 1;
      if ((*pcVar4 == '\0') || (param_3 <= uVar5)) break;
      uVar5 = uVar5 + 1;
      *param_1 = *pcVar4;
      param_1 = param_1 + 1;
    }
    sqlite3_free();
    while (cVar1 = *pcVar7, pcVar4 = param_1, cVar1 != '\0') {
      if (param_3 <= uVar5) {
        if (bVar2) {
          pcVar4 = param_1 + 1;
          *param_1 = '\'';
        }
        break;
      }
      if (cVar1 == '%') {
        pcVar7 = pcVar7 + 2;
      }
      else {
        if ((cVar1 == '\'') && (bVar2)) {
          uVar5 = uVar5 - 1;
          bVar2 = false;
        }
        pcVar7 = pcVar7 + 1;
        uVar5 = uVar5 + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
      }
    }
    *pcVar4 = '\0';
  }
  return uVar5;
}
