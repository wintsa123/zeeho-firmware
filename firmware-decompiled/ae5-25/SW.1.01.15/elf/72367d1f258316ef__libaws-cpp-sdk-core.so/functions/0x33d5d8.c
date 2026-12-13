// 功能：构造 ARN 对象。
// 名称：ARN
// 地址：0x33d5d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ARN::ARN(std::__cxx11::string const&) */

ARN * __thiscall Aws::Utils::ARN::ARN(ARN *this,string *param_1)

{
  bool bVar1;
  uint uVar2;
  string *psVar3;
  StringUtils aSStack_38 [12];
  string asStack_2c [24];
  uint local_14;

  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78));
  this[0x90] = (ARN)0x0;
  StringUtils::Split(aSStack_38,param_1,0x3a,1);
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_38
                    );
  if (5 < uVar2) {
    psVar3 = (string *)
             std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                       ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                        aSStack_38,0);
    bVar1 = std::operator!=(psVar3,"arn");
    if (!bVar1) {
      std::__cxx11::string::operator=((string *)this,param_1);
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_38,1);
      std::__cxx11::string::operator=((string *)(this + 0x18),psVar3);
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_38,2);
      std::__cxx11::string::operator=((string *)(this + 0x30),psVar3);
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_38,3);
      std::__cxx11::string::operator=((string *)(this + 0x48),psVar3);
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_38,4);
      std::__cxx11::string::operator=((string *)(this + 0x60),psVar3);
      psVar3 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_38,5);
      std::__cxx11::string::operator=((string *)(this + 0x78),psVar3);
      local_14 = 6;
      while (uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                               ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
                                )aSStack_38), local_14 < uVar2) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_38,
                   local_14);
        std::operator+((char *)asStack_2c,(string *)&DAT_0057f0f0);
        std::__cxx11::string::operator+=((string *)(this + 0x78),asStack_2c);
        std::__cxx11::string::~string(asStack_2c);
        local_14 = local_14 + 1;
      }
      this[0x90] = (ARN)0x1;
    }
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_38);
  return this;
}
