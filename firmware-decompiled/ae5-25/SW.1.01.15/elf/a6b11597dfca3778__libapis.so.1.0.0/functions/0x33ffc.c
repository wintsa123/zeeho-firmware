// 功能：base64::encode：按 3 字节分组调用 e_three 编码并 append，余 1 字节编码 2 字符加两个 '='，余 2 字节编码 3 字符加一个 '='。
// 名称：encode
// 地址：0x33ffc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* base64::encode(std::__cxx11::string) */

string * base64::encode(string *param_1,int *param_2,uint param_3)

{
  undefined1 *puVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *local_64 [3];
  byte *local_58 [6];
  undefined1 *local_40 [7];

  *(undefined4 *)(param_1 + 4) = 0;
  iVar3 = *(int *)(param_3 + 4);
  param_1[8] = (string)0x0;
  *(string **)param_1 = param_1 + 8;
  for (iVar2 = 0; iVar2 < iVar3 + -2; iVar2 = iVar2 + 3) {
    std::__cxx11::string::substr((uint)local_58,param_3);
    e_three(local_40,param_2,local_58);
    std::__cxx11::string::append(param_1);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  __aeabi_idivmod(iVar3,3);
  if (extraout_r1 == 2) {
    std::__cxx11::string::substr((uint)local_58,param_3);
    std::vector<int,std::allocator<int>>::vector((uint)local_64,(allocator *)0x3);
    *local_64[0] = (int)(uint)*local_58[0] >> 2;
    local_64[0][1] = (int)(uint)local_58[0][1] >> 4 | (*local_58[0] & 3) << 4;
    local_64[0][2] = (local_58[0][1] & 0xf) << 2;
    FUN_00033cc8(local_40,"====");
    iVar2 = 0;
    do {
      puVar1 = (undefined1 *)
               std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::
               operator[](param_2);
      local_40[0][iVar2] = *puVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 3);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)local_64);
    std::__cxx11::string::append(param_1);
  }
  else {
    if (extraout_r1 != 1) {
      return param_1;
    }
    std::__cxx11::string::substr((uint)local_58,param_3);
    std::vector<int,std::allocator<int>>::vector((uint)local_64,(allocator *)0x2);
    *local_64[0] = (int)(uint)*local_58[0] >> 2;
    local_64[0][1] = (*local_58[0] & 3) << 4;
    FUN_00033cc8(local_40,"====");
    puVar1 = (undefined1 *)
             std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
                       (param_2);
    *local_40[0] = *puVar1;
    puVar1 = (undefined1 *)
             std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
                       (param_2);
    local_40[0][1] = *puVar1;
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)local_64);
    std::__cxx11::string::append(param_1);
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
