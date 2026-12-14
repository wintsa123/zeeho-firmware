// 功能：十六进制字符串转 UTF-8/字节串：每 2 个字符截取子串经 strtol(base 16) 转成一个字节并追加到 vector，最后由字节序列构造 std::string 返回。
// 名称：hexToUtf8String
// 地址：0x50c68
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::hexToUtf8String(std::__cxx11::string const&) */

string * WifiControlPrivate::hexToUtf8String(string *param_1)

{
  undefined1 *puVar1;
  long lVar2;
  undefined4 uVar3;
  uint in_r2;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  char local_3d;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined4 local_34;
  char *local_30 [7];

  local_3c = (undefined1 *)0x0;
  puStack_38 = (undefined1 *)0x0;
  local_34 = 0;
  for (uVar6 = 0; puVar1 = puStack_38, puVar5 = local_3c, uVar6 < *(uint *)(in_r2 + 4);
      uVar6 = uVar6 + 2) {
    std::__cxx11::string::substr((uint)local_30,in_r2);
    lVar2 = strtol(local_30[0],(char **)0x0,0x10);
    local_3d = (char)lVar2;
    std::vector<char,std::allocator<char>>::push_back
              ((vector<char,std::allocator<char>> *)&local_3c,&local_3d);
    std::__cxx11::string::_M_dispose();
  }
  *(string **)param_1 = param_1 + 8;
  local_30[0] = puStack_38 + -(int)local_3c;
  if ((char *)0xf < local_30[0]) {
    uVar3 = std::__cxx11::string::_M_create((uint *)param_1,(uint)local_30);
    *(undefined4 *)param_1 = uVar3;
    *(char **)(param_1 + 8) = local_30[0];
  }
  puVar4 = *(undefined1 **)param_1;
  for (; puVar1 != puVar5; puVar5 = puVar5 + 1) {
    *puVar4 = *puVar5;
    puVar4 = puVar4 + 1;
  }
  *(char **)(param_1 + 4) = local_30[0];
  local_30[0][*(int *)param_1] = '\0';
  std::_Vector_base<char,std::allocator<char>>::~_Vector_base
            ((_Vector_base<char,std::allocator<char>> *)&local_3c);
  return param_1;
}
