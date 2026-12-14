// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::ios_base::ios_base、std::ios::init、std::filebuf::filebuf、std::filebuf::open、std::ios::clear，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000251bc
// 地址：0x251bc
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000251bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  code *local_254;
  undefined4 *local_250 [4];
  uint auStack_240 [3];
  locale alStack_234 [28];
  __basic_file<char> a_Stack_218 [80];
  code *local_1c8 [28];
  undefined4 local_158;
  undefined2 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  code *local_140 [2];
  undefined4 *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [28];
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  std::ios_base::ios_base((ios_base *)local_b0);
  uVar2 = __Init;
  pcVar4 = _ITM_registerTMCloneTable;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_b0[0] = (code *)&_ITM_registerTMCloneTable;
  local_30 = 0;
  uStack_2c = 0;
  local_140[0] = pcVar4;
  *(undefined4 *)((int)local_140 + *(int *)(_ITM_registerTMCloneTable + -0xc)) = __Init;
  local_140[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_140 + *(int *)(pcVar4 + -0xc)));
  local_140[0] = mxmlNewElement;
  local_b0[0] = std::ios_base::Init::Init;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar3 = std::filebuf::open((filebuf *)local_138,param_2,8);
  if (iVar3 == 0) {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),0);
  }
  iVar3 = std::__basic_file<char>::is_open();
  if (iVar3 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsCopyFile",0x49,"%s open failed!!\n",param_2);
  }
  else {
    std::ios_base::ios_base((ios_base *)local_1c8);
    uVar1 = std::ios::vtable;
    iVar3 = _ITM_deregisterTMCloneTable;
    local_154 = 0;
    local_1c8[0] = (code *)&_ITM_registerTMCloneTable;
    local_158 = 0;
    local_150 = 0;
    uStack_14c = 0;
    local_148 = 0;
    uStack_144 = 0;
    iVar5 = *(int *)(_ITM_deregisterTMCloneTable + -0xc);
    local_254 = (code *)iVar3;
    *(undefined4 *)((ostream *)&local_254 + iVar5) = std::ios::vtable;
    std::ios::init((streambuf *)((ostream *)&local_254 + iVar5));
    local_254 = __aeabi_unwind_cpp_pr1;
    local_1c8[0] = abort;
    std::filebuf::filebuf((filebuf *)local_250);
    std::ios::init((streambuf *)local_1c8);
    iVar5 = std::filebuf::open((filebuf *)local_250,param_1,0x10);
    if (iVar5 == 0) {
      std::ios::clear((ostream *)&local_254 + *(int *)(local_254 + -0xc),
                      *(uint *)((int)auStack_240 + *(int *)(local_254 + -0xc)) | 4);
    }
    else {
      std::ios::clear((ostream *)&local_254 + *(int *)(local_254 + -0xc),0);
    }
    iVar5 = std::__basic_file<char>::is_open();
    if (iVar5 != 0) {
      std::ostream::operator<<((ostream *)&local_254,(streambuf *)local_138);
      iVar5 = std::filebuf::close();
      if (iVar5 == 0) {
        std::ios::clear((ostream *)&local_254 + *(int *)(local_254 + -0xc),
                        *(uint *)((int)auStack_240 + *(int *)(local_254 + -0xc)) | 4);
      }
      iVar5 = std::filebuf::close();
      if (iVar5 == 0) {
        std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                        *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
      }
      local_1c8[0] = abort;
      local_254 = __aeabi_unwind_cpp_pr1;
      local_250[0] = &std::ofstream::vtable;
      std::filebuf::close();
      std::__basic_file<char>::~__basic_file(a_Stack_218);
      local_250[0] = &std::ifstream::vtable;
      std::locale::~locale(alStack_234);
      local_254 = (code *)iVar3;
      *(undefined4 *)((ostream *)&local_254 + *(int *)(iVar3 + -0xc)) = uVar1;
      local_1c8[0] = (code *)&_ITM_registerTMCloneTable;
      std::ios_base::~ios_base((ios_base *)local_1c8);
      local_138[0] = &std::ofstream::vtable;
      local_140[0] = mxmlNewElement;
      local_b0[0] = std::ios_base::Init::Init;
      std::filebuf::close();
      goto LAB_0002538a;
    }
    iVar5 = std::filebuf::close();
    if (iVar5 == 0) {
      std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsCopyFile",0x50,"%s open failed!!\n",param_1);
    local_1c8[0] = abort;
    local_254 = __aeabi_unwind_cpp_pr1;
    local_250[0] = &std::ofstream::vtable;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_218);
    local_250[0] = &std::ifstream::vtable;
    std::locale::~locale(alStack_234);
    local_254 = (code *)iVar3;
    *(undefined4 *)((ostream *)&local_254 + *(int *)(iVar3 + -0xc)) = uVar1;
    local_1c8[0] = (code *)&_ITM_registerTMCloneTable;
    std::ios_base::~ios_base((ios_base *)local_1c8);
  }
  local_138[0] = &std::ofstream::vtable;
  local_b0[0] = std::ios_base::Init::Init;
  local_140[0] = mxmlNewElement;
  std::filebuf::close();
LAB_0002538a:
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = &std::ifstream::vtable;
  std::locale::~locale(alStack_11c);
  local_140[0] = pcVar4;
  *(undefined4 *)((int)local_140 + *(int *)(pcVar4 + -0xc)) = uVar2;
  local_140[1] = (code *)0x0;
  local_b0[0] = (code *)&_ITM_registerTMCloneTable;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return;
}
