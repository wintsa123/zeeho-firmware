// 功能：实现 ecb_crypt：处理相关业务逻辑；调用 FUN_41e21414，根据条件分支处理，返回处理结果。
// 名称：ecb_crypt
// 地址：0x41e2108c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ecb_crypt(char *__key,char *__buf,uint __len,uint __mode)

{
  int iVar1;
  char local_44;
  char local_43;
  char local_42;
  char local_41;
  char local_40;
  char local_3f;
  char local_3e;
  char local_3d;
  uint local_3c;
  undefined4 local_38;

  local_38 = 1;
  if (0x2000 < __len || (__len & 7) != 0) {
    return 3;
  }
  local_44 = *__key;
  local_43 = __key[1];
  local_42 = __key[2];
  local_3c = __mode & 1;
  local_41 = __key[3];
  local_40 = __key[4];
  local_3f = __key[5];
  local_3e = __key[6];
  local_3d = __key[7];
  iVar1 = FUN_41e21414(__buf,__len,&local_44);
  if (iVar1 == 0) {
    return 2;
  }
  return (uint)((__mode & 2) == 0);
}
