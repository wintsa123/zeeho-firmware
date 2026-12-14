// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::ofstream::ofstream、is_open、__android_log_print、std::ofstream::close、std::ofstream::~ofstream，使用字符串 "NetworkManagerImpl"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000195c8
// 地址：0x195c8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_000195c8(int param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  ofstream aoStack_12c [276];

  std::ofstream::ofstream(aoStack_12c,param_1,0x24);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    for (puVar3 = *(undefined4 **)(param_1 + 0x18); puVar3 != (undefined4 *)(param_1 + 0x18);
        puVar3 = (undefined4 *)*puVar3) {
      poVar2 = std::operator<<((ostream *)aoStack_12c,(string *)(puVar3 + 2));
      poVar2 = std::operator<<(poVar2,'=');
      poVar2 = std::operator<<(poVar2,(string *)(puVar3 + 8));
      std::operator<<(poVar2,'\n');
      __android_log_print(4,"NetworkManagerImpl","saveToStorage  %s = %s\n",puVar3[2],puVar3[8]);
    }
    std::ofstream::close();
  }
  std::ofstream::~ofstream(aoStack_12c);
  return;
}
