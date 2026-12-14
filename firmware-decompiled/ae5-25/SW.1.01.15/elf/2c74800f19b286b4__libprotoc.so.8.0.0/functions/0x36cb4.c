// 功能：实现 MakeInputsBeProtoPathRelative：处理相关业务逻辑；调用 google::protobuf::compiler::CommandLineInterface::MakeInputsBeProtoPathRelative、google::protobuf::compiler::DiskSourceTree::DiskFileToVirtualFile、std::__cxx11::string::_M_assign、std::__ostream_insert<char,std::ch…
// 名称：MakeInputsBeProtoPathRelative
// 地址：0x36cb4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MakeInputsBeProtoPathRelative(google::protobuf::compiler::DiskSourceTree*)
    */

undefined4 __thiscall
google::protobuf::compiler::CommandLineInterface::MakeInputsBeProtoPathRelative
          (CommandLineInterface *this,DiskSourceTree *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  ostream *poVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint local_64;
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  char *local_40;
  int iStack_3c;
  char local_38 [20];

  iVar4 = *(int *)(this + 0xbc);
  if (*(int *)(this + 0xc0) != iVar4) {
    local_64 = 0;
    do {
      local_54 = 0;
      iVar8 = local_64 * 0x18;
      local_50[0] = 0;
      iStack_3c = 0;
      local_38[0] = '\0';
      local_58 = local_50;
      local_40 = local_38;
      uVar1 = google::protobuf::compiler::DiskSourceTree::DiskFileToVirtualFile
                        ((string *)param_1,(string *)(iVar4 + iVar8),(string *)&local_58);
      switch(uVar1) {
      case 0:
        std::__cxx11::string::_M_assign((string *)(*(int *)(this + 0xbc) + iVar8));
        break;
      case 1:
        poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,*(char **)(*(int *)(this + 0xbc) + iVar8),
                            *(int *)(*(int *)(this + 0xbc) + iVar8 + 4));
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,": Input is shadowed in the --proto_path by \"",0x2c);
        this = (CommandLineInterface *)
               std::__ostream_insert<char,std::char_traits<char>>(poVar3,local_40,iStack_3c);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)this,
                   "\".  Either use the latter file as your input or reorder the --proto_path so that the former file\'s location comes first."
                   ,0x78);
        piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
        if (piVar7 == (int *)0x0) goto LAB_00036f0c;
        if ((char)piVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar7 + 0x18))(piVar7,10);
          }
        }
        goto LAB_00036e0a;
      case 2:
switchD_00036d10_caseD_2:
        this = (CommandLineInterface *)
               std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)(*(int *)(this + 0xbc) + iVar8),
                          *(int *)(*(int *)(this + 0xbc) + iVar8 + 4));
        std::__ostream_insert<char,std::char_traits<char>>((ostream *)this,": ",2);
        piVar7 = __errno_location();
        pcVar5 = strerror(*piVar7);
        if (pcVar5 == (char *)0x0) {
LAB_00036ed6:
          std::ios::clear((ostream *)(this + *(int *)(*(int *)this + -0xc)),
                          *(uint *)((ostream *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
        }
        else {
          sVar2 = strlen(pcVar5);
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)this,pcVar5,sVar2);
        }
        piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
        if (piVar7 == (int *)0x0) {
          std::__throw_bad_cast();
LAB_00036f0c:
          std::__throw_bad_cast();
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58 != local_50) {
            operator_delete(local_58);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        goto LAB_00036dec;
      case 3:
        iVar4 = access(*(char **)(*(int *)(this + 0xbc) + iVar8),0);
        pcVar5 = *(char **)(*(int *)(this + 0xbc) + iVar8);
        iVar6 = *(int *)(*(int *)(this + 0xbc) + iVar8 + 4);
        if (iVar4 < 0) {
          this = (CommandLineInterface *)
                 std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,pcVar5,iVar6);
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)this,": ",2);
          pcVar5 = strerror(2);
          if (pcVar5 == (char *)0x0) {
            std::ios::clear((ostream *)(this + *(int *)(*(int *)this + -0xc)),
                            *(uint *)((ostream *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1)
            ;
          }
          else {
            sVar2 = strlen(pcVar5);
            std::__ostream_insert<char,std::char_traits<char>>((ostream *)this,pcVar5,sVar2);
          }
          piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
          if (piVar7 == (int *)0x0) {
            std::__throw_bad_cast();
            goto LAB_00036ed6;
          }
        }
        else {
          this = (CommandLineInterface *)
                 std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,pcVar5,iVar6);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)this,
                     ": File does not reside within any path specified using --proto_path (or -I).  You must specify a --proto_path which encompasses this file.  Note that the proto_path must be an exact prefix of the .proto file names -- protoc is too dumb to figure out when two paths (e.g. absolute and relative) are equivalent (it\'s harder than you think)."
                     ,0x152);
          piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
          if (piVar7 == (int *)0x0) {
            std::__throw_bad_cast();
            goto switchD_00036d10_caseD_2;
          }
        }
LAB_00036dec:
        if ((char)piVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar7 + 0x18))(piVar7,10);
          }
        }
LAB_00036e0a:
        std::ostream::put((char)this);
        std::ostream::flush();
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
        return 0;
      }
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
      iVar4 = *(int *)(this + 0xbc);
      local_64 = local_64 + 1;
    } while (local_64 < (uint)((*(int *)(this + 0xc0) - iVar4 >> 3) * -0x55555555));
  }
  return 1;
}
