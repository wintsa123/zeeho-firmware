// 功能：实现 AddError：输出日志或调试信息；调用 google::protobuf::compiler::CommandLineInterface::ErrorPrinter::AddError、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile、std::__ostream_insert<char,std::char_traits<c…
// 名称：AddError
// 地址：0x3bdf4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::ErrorPrinter::AddError(int, int,
   std::__cxx11::string const&) */

void __thiscall
google::protobuf::compiler::CommandLineInterface::ErrorPrinter::AddError
          (ErrorPrinter *this,int param_1,int param_2,string *param_3)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  code *pcVar4;
  char *local_58;
  int iStack_54;
  char acStack_50 [16];
  char *local_40;
  int iStack_3c;
  char local_38 [20];

  pcVar4 = *(code **)(*(int *)this + 8);
  local_58 = acStack_50;
  std::__cxx11::string::_M_construct<char_const*>((string *)&local_58,"input","",0);
  if (pcVar4 != AddError) {
    (*pcVar4)(this,(string *)&local_58,param_1,param_2,param_3);
    goto LAB_0003beba;
  }
  iStack_3c = 0;
  local_38[0] = '\0';
  local_40 = local_38;
  if (((*(int *)(this + 8) == 1) && (*(string **)(this + 0xc) != (string *)0x0)) &&
     (iVar1 = google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile
                        (*(string **)(this + 0xc),(string *)&local_58), iVar1 != 0)) {
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,local_40,iStack_3c);
  }
  else {
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,local_58,iStack_54);
  }
  if (param_1 != -1) {
    if (*(int *)(this + 8) == 0) {
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,":",1);
      poVar2 = (ostream *)std::ostream::operator<<((ostream *)&std::cerr,param_1 + 1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,":",1);
    }
    else {
      if (*(int *)(this + 8) != 1) goto LAB_0003be78;
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,"(",1);
      poVar2 = (ostream *)std::ostream::operator<<((ostream *)&std::cerr,param_1 + 1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,") : error in column=",0x14);
    }
    std::ostream::operator<<(poVar2,param_2 + 1);
  }
LAB_0003be78:
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,": ",2);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)&std::cerr,*(char **)param_3,*(int *)(param_3 + 4));
  piVar3 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
  if (piVar3 == (int *)0x0) {
    std::__throw_bad_cast();
    if (local_58 != acStack_50) {
      operator_delete(local_58);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if ((char)piVar3[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
      (**(code **)(*piVar3 + 0x18))(piVar3,10);
    }
  }
  std::ostream::put((char)poVar2);
  std::ostream::flush();
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
LAB_0003beba:
  if (local_58 != acStack_50) {
    operator_delete(local_58);
  }
  return;
}
