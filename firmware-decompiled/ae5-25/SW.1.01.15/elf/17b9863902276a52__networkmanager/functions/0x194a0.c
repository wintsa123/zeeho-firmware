// 功能：功能未能确认；可见对 std::ifstream::ifstream、is_open 的调用。
// 名称：FUN_000194a0
// 地址：0x194a0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_000194a0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int local_1ec;
  int local_1e8;
  undefined4 local_1d4 [6];
  undefined4 local_1bc [6];
  undefined1 auStack_1a4 [48];
  undefined1 auStack_174 [52];
  ifstream aiStack_140 [284];

  std::ifstream::ifstream(aiStack_140,param_1,0xc);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    memset(auStack_174,0,0x32);
    while( true ) {
      piVar2 = (int *)std::istream::getline((char *)aiStack_140,(int)auStack_174);
      if ((*(uint *)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 0x14) & 5) != 0) break;
      FUN_00018cca(&local_1ec,auStack_174);
      cVar3 = *(char *)(local_1ec + local_1e8 + -1);
      bVar4 = cVar3 == '\n';
      if (bVar4) {
        cVar3 = '\0';
      }
      if (bVar4) {
        *(char *)(local_1ec + local_1e8 + -1) = cVar3;
      }
      iVar1 = std::__cxx11::string::find((char)&local_1ec,0x3d);
      if (iVar1 != -1) {
        std::__cxx11::string::substr((uint)local_1d4,(uint)&local_1ec);
        std::__cxx11::string::substr((uint)local_1bc,(uint)&local_1ec);
        FUN_00019350(auStack_1a4,local_1d4,local_1bc);
        FUN_0001946c(param_1 + 0x18,auStack_1a4);
        FUN_00019374(auStack_1a4);
        __android_log_print(4,"NetworkManagerImpl","readFromStorage %s = %s\n",local_1d4[0],
                            local_1bc[0]);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      memset(auStack_174,0,0x32);
      std::__cxx11::string::_M_dispose();
    }
  }
  std::ifstream::~ifstream(aiStack_140);
  return;
}
