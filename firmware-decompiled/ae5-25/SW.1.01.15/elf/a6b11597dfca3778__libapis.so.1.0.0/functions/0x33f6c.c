// 功能：base64::e_three：把 3 个输入字节按 6 位切分为 4 个索引值存入 vector，用 map<int,char> 查表生成 4 字符 base64 串返回。
// 名称：e_three
// 地址：0x33f6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* base64::e_three(std::__cxx11::string) */

int * base64::e_three(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  int *local_24 [4];

  std::vector<int,std::allocator<int>>::vector((uint)local_24,(allocator *)0x4);
  pbVar2 = (byte *)*param_3;
  *local_24[0] = (int)(uint)*pbVar2 >> 2;
  local_24[0][1] = (int)(uint)pbVar2[1] >> 4 | (*pbVar2 & 3) << 4;
  local_24[0][2] = (int)(uint)pbVar2[2] >> 6 | (pbVar2[1] & 0xf) << 2;
  local_24[0][3] = pbVar2[2] & 0x3f;
  FUN_00033cc8(param_1,"====");
  iVar3 = 0;
  do {
    puVar1 = (undefined1 *)
             std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
                       (param_2);
    *(undefined1 *)(*param_1 + iVar3) = *puVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)local_24);
  return param_1;
}
