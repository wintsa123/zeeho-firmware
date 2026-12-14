// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017c9c、access、fopen64、FUN_0002251a、calloc，使用字符串 "WifiConfig"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022a30
// 地址：0x22a30
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00022a30(int param_1)

{
  int iVar1;
  char *pcVar2;
  FILE *__stream;
  __ssize_t _Var3;
  char *pcVar4;
  char *pcVar5;
  char *local_78;
  size_t local_74;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];

  FUN_00017c9c(auStack_70,"WifiConfig","WifiConfig","getSoftapCfgFileContent",0);
  iVar1 = access(*(char **)(param_1 + 0x18),0);
  if (iVar1 == 0) {
    pcVar2 = *(char **)(param_1 + 0x18);
  }
  else {
    pcVar2 = "/usr/local/etc/wifimanager/softap.conf";
  }
  __stream = fopen64(pcVar2,"r");
  if (__stream != (FILE *)0x0) {
    FUN_0002251a(param_1);
    local_78 = calloc(0x400,1);
    while( true ) {
      _Var3 = getline(&local_78,&local_74,__stream);
      if ((_Var3 == -1) || (local_74 == 0)) break;
      if ((*local_78 != '#') &&
         (pcVar4 = strchr(local_78,0x3d), pcVar2 = local_78, pcVar4 != (char *)0x0)) {
        *pcVar4 = '\0';
        pcVar5 = strrchr(pcVar4 + 1,10);
        if (pcVar5 != (char *)0x0) {
          *pcVar5 = '\0';
        }
        FUN_00021c88(auStack_58,pcVar2);
        FUN_00021c88(auStack_40,pcVar4 + 1);
        FUN_000229bc(param_1,auStack_58,auStack_40);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
    }
    free(local_78);
    fclose(__stream);
  }
  FUN_00017d80(auStack_70);
  return;
}
