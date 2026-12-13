// 功能：功能未能确认；函数体调用了 FUN_41e21414。
// 名称：cbc_crypt
// 地址：0x41e20f88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int cbc_crypt(char *__key,char *__buf,uint __len,uint __mode,char *__ivec)

{
  int iVar1;
  uint uVar2;
  char local_54;
  char local_53;
  char local_52;
  char local_51;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  uint local_4c;
  undefined4 local_48;
  char local_44;
  char local_43;
  char local_42;
  char local_41;
  char local_40;
  char local_3f;
  char local_3e;
  char local_3d;

  local_44 = *__ivec;
  local_43 = __ivec[1];
  local_42 = __ivec[2];
  local_41 = __ivec[3];
  local_40 = __ivec[4];
  local_3f = __ivec[5];
  local_3e = __ivec[6];
  local_3d = __ivec[7];
  local_48 = 0;
  if (__len < 0x2001 && (__len & 7) == 0) {
    local_53 = __key[1];
    local_54 = *__key;
    local_52 = __key[2];
    local_4c = __mode & 1;
    local_51 = __key[3];
    local_50 = __key[4];
    local_4f = __key[5];
    local_4e = __key[6];
    local_4d = __key[7];
    iVar1 = FUN_41e21414(__buf,__len,&local_54);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = (uint)((__mode & 2) == 0);
    }
  }
  else {
    uVar2 = 3;
  }
  *__ivec = local_44;
  __ivec[1] = local_43;
  __ivec[2] = local_42;
  __ivec[3] = local_41;
  __ivec[4] = local_40;
  __ivec[5] = local_3f;
  __ivec[6] = local_3e;
  __ivec[7] = local_3d;
  return uVar2;
}
