// 功能：实现 EncodeOrDecode：解析输入并执行相应处理流程；调用 google::protobuf::compiler::CommandLineInterface::EncodeOrDecode、google::protobuf::DescriptorPool::FindMessageTypeByName、std::__ostream_insert<char,std::char_traits<char>>、_M_widen_init、std::ostream::put，使用字符串 "Type not de…
// 名称：EncodeOrDecode
// 地址：0x3a388
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::EncodeOrDecode(google::protobuf::DescriptorPool
   const*) */

undefined4 __thiscall
google::protobuf::compiler::CommandLineInterface::EncodeOrDecode
          (CommandLineInterface *this,DescriptorPool *param_1)

{
  int iVar1;
  int *piVar2;
  ZeroCopyInputStream *pZVar3;
  ostream *poVar4;
  undefined4 uVar5;
  DynamicMessageFactory *unaff_r7;
  Parser *unaff_r11;
  ErrorCollector *local_f0;
  undefined *local_ec;
  undefined **local_e4;
  undefined **local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  DynamicMessageFactory aDStack_d4 [20];
  ErrorCollector *local_c0;
  int iStack_bc;
  ErrorCollector aEStack_b8 [4];
  undefined1 local_b4;
  FileInputStream aFStack_a8 [64];
  FileOutputStream aFStack_68 [68];

  iVar1 = google::protobuf::DescriptorPool::FindMessageTypeByName((string *)param_1);
  if (iVar1 == 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,"Type not defined: ",0x12);
    pZVar3 = (ZeroCopyInputStream *)
             std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)(this + 0xd4),*(int *)(this + 0xd8));
    piVar2 = *(int **)(pZVar3 + *(int *)(*(int *)pZVar3 + -0xc) + 0x7c);
    if (piVar2 != (int *)0x0) {
      if ((char)piVar2[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar2 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar2 + 0x18))(piVar2,10);
        }
      }
      std::ostream::put((char)pZVar3);
      std::ostream::flush();
      return 0;
    }
LAB_0003a6d4:
    std::__throw_bad_cast();
LAB_0003a6d8:
    std::__throw_bad_cast();
LAB_0003a6dc:
    std::__throw_bad_cast();
    if (pZVar3 != (ZeroCopyInputStream *)0x0) {
      (**(code **)(*(int *)pZVar3 + 4))(pZVar3);
    }
    google::protobuf::DynamicMessageFactory::~DynamicMessageFactory(unaff_r7);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  unaff_r7 = aDStack_d4;
  google::protobuf::DynamicMessageFactory::DynamicMessageFactory(unaff_r7,param_1);
  piVar2 = (int *)google::protobuf::DynamicMessageFactory::GetPrototype((Descriptor *)unaff_r7);
  pZVar3 = (ZeroCopyInputStream *)(**(code **)(*piVar2 + 0xc))();
  google::protobuf::io::FileInputStream::FileInputStream(aFStack_a8,0,-1);
  google::protobuf::io::FileOutputStream::FileOutputStream(aFStack_68,1,-1);
  if (*(int *)(this + 0xa8) == 1) {
    unaff_r11 = (Parser *)&local_c0;
    local_dc = *(undefined4 *)(this + 0xac);
    local_d8 = 0;
    local_ec = &ErrorPrinter::vtable;
    local_e4 = &PTR__ErrorPrinter_000a05f4;
    local_e0 = &PTR__ErrorPrinter_000a060c;
    google::protobuf::TextFormat::Parser::Parser(unaff_r11);
    local_f0 = (ErrorCollector *)&local_e0;
    local_b4 = 1;
    local_c0 = local_f0;
    iVar1 = google::protobuf::TextFormat::Parser::Parse
                      ((ZeroCopyInputStream *)unaff_r11,(Message *)aFStack_a8);
    if (iVar1 != 0) {
      google::protobuf::TextFormat::Parser::~Parser(unaff_r11);
      local_e0 = &PTR__ErrorPrinter_000a060c;
      local_e4 = &PTR__ErrorPrinter_000a05f4;
      google::protobuf::io::ErrorCollector::~ErrorCollector(local_f0);
      google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector
                ((MultiFileErrorCollector *)&local_e4);
      goto LAB_0003a3f8;
    }
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,"Failed to parse input.",0x16);
    piVar2 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                      *(int *)(std::cerr + -0xc));
    if (piVar2 == (int *)0x0) goto LAB_0003a6dc;
    if ((char)piVar2[7] == '\0') goto LAB_0003a6b0;
LAB_0003a5d8:
    std::ostream::put('H');
    std::ostream::flush();
    google::protobuf::TextFormat::Parser::~Parser(unaff_r11);
    local_e0 = (undefined **)(local_ec + 0x20);
    local_e4 = (undefined **)(local_ec + 8);
    google::protobuf::io::ErrorCollector::~ErrorCollector(local_f0);
    google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector
              ((MultiFileErrorCollector *)&local_e4);
LAB_0003a570:
    google::protobuf::io::FileOutputStream::~FileOutputStream(aFStack_68);
    google::protobuf::io::FileInputStream::~FileInputStream(aFStack_a8);
    uVar5 = 0;
    if (pZVar3 == (ZeroCopyInputStream *)0x0) goto LAB_0003a42e;
    uVar5 = 0;
  }
  else {
    iVar1 = google::protobuf::MessageLite::ParsePartialFromZeroCopyStream(pZVar3);
    if (iVar1 == 0) {
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&std::cerr,"Failed to parse input.",0x16);
      piVar2 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                        *(int *)(std::cerr + -0xc));
      if (piVar2 == (int *)0x0) goto LAB_0003a6d8;
LAB_0003a55c:
      if ((char)piVar2[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar2 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar2 + 0x18))(piVar2,10);
        }
      }
      std::ostream::put('H');
      std::ostream::flush();
      goto LAB_0003a570;
    }
LAB_0003a3f8:
    iVar1 = (**(code **)(*(int *)pZVar3 + 0x14))(pZVar3);
    if (iVar1 == 0) goto LAB_0003a46a;
    while (*(int *)(this + 0xa8) == 1) {
      while( true ) {
        iVar1 = google::protobuf::MessageLite::SerializePartialToZeroCopyStream
                          ((ZeroCopyOutputStream *)pZVar3);
        if (iVar1 != 0) goto LAB_0003a418;
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cerr,"output: I/O error.",0x12);
        piVar2 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                          *(int *)(std::cerr + -0xc));
        if (piVar2 != (int *)0x0) goto LAB_0003a55c;
        std::__throw_bad_cast();
        this = (CommandLineInterface *)0x0;
LAB_0003a46a:
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cerr,"warning:  Input message is missing required fields:  ",
                   0x35);
        (**(code **)(*(int *)pZVar3 + 0x18))(&local_c0,pZVar3);
        poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,(char *)local_c0,iStack_bc);
        unaff_r11 = *(Parser **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c);
        if (unaff_r11 == (Parser *)0x0) {
          std::__throw_bad_cast();
          goto LAB_0003a6d4;
        }
        if (unaff_r11[0x1c] == (Parser)0x0) {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*(int *)unaff_r11 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*(int *)unaff_r11 + 0x18))(unaff_r11,10);
          }
        }
        std::ostream::put((char)poVar4);
        std::ostream::flush();
        if (local_c0 == aEStack_b8) break;
        operator_delete(local_c0);
        if (*(int *)(this + 0xa8) != 1) goto LAB_0003a40e;
      }
    }
LAB_0003a40e:
    iVar1 = google::protobuf::TextFormat::Print
                      ((Message *)pZVar3,(ZeroCopyOutputStream *)aFStack_68);
    if (iVar1 == 0) {
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&std::cerr,"output: I/O error.",0x12);
      piVar2 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                        *(int *)(std::cerr + -0xc));
      if (piVar2 == (int *)0x0) {
        std::__throw_bad_cast();
        piVar2 = (int *)0x0;
LAB_0003a6b0:
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar2 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar2 + 0x18))(piVar2,10);
        }
        goto LAB_0003a5d8;
      }
      goto LAB_0003a55c;
    }
LAB_0003a418:
    uVar5 = 1;
    google::protobuf::io::FileOutputStream::~FileOutputStream(aFStack_68);
    google::protobuf::io::FileInputStream::~FileInputStream(aFStack_a8);
  }
  (**(code **)(*(int *)pZVar3 + 4))(pZVar3);
LAB_0003a42e:
  google::protobuf::DynamicMessageFactory::~DynamicMessageFactory(unaff_r7);
  return uVar5;
}
