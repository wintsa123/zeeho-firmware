// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、open64、close、operator_new、FUN_000194a0，使用字符串 "PEER_DEV_STORE_FILE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019f6c
// 地址：0x19f6c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

string * FUN_00019f6c(void)

{
  char *__file;
  int __fd;
  string *this;

  __file = getenv("PEER_DEV_STORE_FILE");
  if ((__file == (char *)0x0) || (__fd = open64(__file,0x42), __fd == -1)) {
    this = (string *)0x0;
  }
  else {
    close(__fd);
    this = operator_new(0x24);
    *(string **)this = this + 8;
    *(string **)(this + 0x18) = this + 0x18;
    *(string **)(this + 0x1c) = this + 0x18;
    *(undefined4 *)(this + 4) = 0;
    this[8] = (string)0x0;
    *(undefined4 *)(this + 0x20) = 0;
    std::__cxx11::string::operator=(this,__file);
    FUN_000194a0(this);
  }
  return this;
}
