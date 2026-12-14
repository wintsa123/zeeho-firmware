// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d158a、std::__cxx11::string::c_str、std::__cxx11::string::size、FUN_001d1bb0、FUN_001914ce，使用字符串 "Error"，并访问全局量 LAB_001a00f8，根据条件分支处理。
// 名称：FUN_001a006c
// 地址：0x1a006c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001a006c(string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_1e0 [448];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e0,1,0);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  iVar4 = FUN_001d1bb0(auStack_1e0,uVar2,uVar3);
  if (iVar4 == 0) {
    local_14 = FUN_001914ce(auStack_1e0);
    if (local_14 == 0) {
LAB_001a00f8:
      bVar1 = false;
    }
    else {
      pcVar5 = (char *)FUN_001914b4(local_14);
      iVar4 = strncmp("Error",pcVar5,5);
      if (iVar4 != 0) goto LAB_001a00f8;
      bVar1 = true;
    }
    if (bVar1) {
      local_18 = FUN_00191498(local_14,"ServerTime");
      if (local_18 == 0) {
        pcVar5 = "";
      }
      else {
        pcVar5 = (char *)FUN_001d0b3c(local_18);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(param_1,pcVar5,aaStack_20);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      goto LAB_001a0178;
    }
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,"",aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
LAB_001a0178:
  FUN_001d1638(auStack_1e0);
  return param_1;
}
