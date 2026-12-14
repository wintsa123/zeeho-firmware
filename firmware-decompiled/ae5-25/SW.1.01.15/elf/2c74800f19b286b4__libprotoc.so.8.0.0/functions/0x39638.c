// 功能：实现 WriteAllToZip：设置、写入或发送数据；调用 google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::WriteAllToZip、open、__errno_location、std::__ostream_insert<char,std::char_traits<char>>、strerror，操作全局量 LAB_00039844，根据条件分支处理，包含循环遍历。
// 名称：WriteAllToZip
// 地址：0x39638
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::WriteAllToZip(std::__cxx11::string
   const&) */

undefined1 __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::WriteAllToZip
          (GeneratorContextImpl *this,string *param_1)

{
  int iVar1;
  ostream *poVar2;
  char *pcVar3;
  size_t sVar4;
  _Rb_tree_node_base *p_Var5;
  int *piVar6;
  ZipWriter aZStack_70 [16];
  FileOutputStream aFStack_60 [16];
  int local_50;

  if (this[0x20] != (GeneratorContextImpl)0x0) {
    return 0;
  }
  while (iVar1 = open(*(char **)param_1,0x241,0x1b6), iVar1 < 0) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    if (iVar1 != 4) {
      poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,": ",2);
      pcVar3 = strerror(iVar1);
      if (pcVar3 == (char *)0x0) {
        std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                        *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
        return 0;
      }
      sVar4 = strlen(pcVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar3,sVar4);
      return 0;
    }
  }
  google::protobuf::io::FileOutputStream::FileOutputStream(aFStack_60,iVar1,-1);
  ZipWriter::ZipWriter(aZStack_70,(ZeroCopyOutputStream *)aFStack_60);
  for (p_Var5 = *(_Rb_tree_node_base **)(this + 0x10); p_Var5 != (_Rb_tree_node_base *)(this + 8);
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5)) {
    ZipWriter::Write(aZStack_70,(string *)(p_Var5 + 0x10),*(string **)(p_Var5 + 0x28));
  }
  ZipWriter::WriteDirectory(aZStack_70);
  if (local_50 != 0) {
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,": ",2);
    pcVar3 = strerror(local_50);
    if (pcVar3 == (char *)0x0) {
      std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                      *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
    }
    else {
      sVar4 = strlen(pcVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar3,sVar4);
    }
    piVar6 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
    if (piVar6 == (int *)0x0) {
      std::__throw_bad_cast();
      goto LAB_00039844;
    }
    if ((char)piVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    std::ostream::put((char)poVar2);
    std::ostream::flush();
  }
  iVar1 = google::protobuf::io::FileOutputStream::Close();
  if (iVar1 == 0) {
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,": ",2);
    pcVar3 = strerror(local_50);
    if (pcVar3 == (char *)0x0) {
      std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                      *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
    }
    else {
      sVar4 = strlen(pcVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar3,sVar4);
    }
    piVar6 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
    if (piVar6 == (int *)0x0) {
LAB_00039844:
      std::__throw_bad_cast();
      google::protobuf::io::FileOutputStream::~FileOutputStream(aFStack_60);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    if ((char)piVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    std::ostream::put((char)poVar2);
    std::ostream::flush();
  }
  ZipWriter::~ZipWriter(aZStack_70);
  google::protobuf::io::FileOutputStream::~FileOutputStream(aFStack_60);
  return 1;
}
