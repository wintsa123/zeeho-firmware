// 功能：功能未能确认；可见对 std::ifstream::ifstream、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001389c
// 地址：0x1389c
// 组件：atrace
// 反编译器：Ghidra 12.2

undefined4 FUN_0001389c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint in_stack_fffffe8c;
  undefined1 *local_160 [2];
  undefined1 auStack_158 [16];
  undefined1 *local_148;
  undefined4 uStack_144;
  undefined1 local_140 [16];
  int local_130 [30];
  undefined4 auStack_b8 [41];

  FUN_0001321c((string *)&local_148,&DAT_00026208,"trace_clock");
  std::ifstream::ifstream((ifstream *)local_130,local_148,8);
  std::__cxx11::string::_M_dispose();
  local_160[0] = auStack_158;
  FUN_0001379e(local_160,*(undefined4 *)((int)auStack_b8 + *(int *)(local_130[0] + -0xc)),0xffffffff
               ,0,0xffffffff,in_stack_fffffe8c & 0xffffff00);
  local_148 = local_140;
  local_140[0] = 0;
  uStack_144 = 0;
  pcVar4 = "boot";
  iVar2 = std::__cxx11::string::find((char *)local_160,0x1413f);
  if (iVar2 == -1) {
    pcVar4 = "mono";
    iVar2 = std::__cxx11::string::find((char *)local_160,0x14144);
    if (iVar2 == -1) {
      pcVar4 = "global";
    }
  }
  std::__cxx11::string::operator=((string *)&local_148,pcVar4);
  cVar1 = (char)local_160;
  iVar2 = std::__cxx11::string::find(cVar1,0x5b);
  std::__cxx11::string::find(cVar1,0x5d);
  iVar2 = std::__cxx11::string::compare
                    ((uint)&local_148,0,(string *)0xffffffff,(uint)local_160,iVar2 + 1);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_000133a8("trace_clock",local_148);
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::ifstream::~ifstream((ifstream *)local_130);
  return uVar3;
}
