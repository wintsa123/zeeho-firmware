// 功能：实现 __idna_from_dns_encoding：处理相关业务逻辑；调用 DataMemoryBarrier、__libc_allocate_once_slow、strdup，操作全局量 DAT_41e63afc，根据条件分支处理，读写参数对象字段。
// 名称：__idna_from_dns_encoding
// 地址：0x41e1a230
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __idna_from_dns_encoding(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_1c [2];

  DataMemoryBarrier(0x1b);
  iVar1 = DAT_41e63afc;
  if ((DAT_41e63afc == 0) &&
     (iVar1 = __libc_allocate_once_slow(&DAT_41e63afc,0x41e1a105,0x41e1a0f1,0), iVar1 == 0)) {
    pcVar3 = strdup(param_1);
    if (pcVar3 == (char *)0x0) {
      return 0xfffffff6;
    }
    *param_2 = pcVar3;
    uVar2 = 0;
  }
  else {
    local_1c[0] = 0;
    iVar1 = (*(code *)(*(uint *)(iVar1 + 8) ^ __pointer_chk_guard))(param_1,local_1c);
    if (iVar1 == 0) {
      *param_2 = local_1c[0];
      return 0;
    }
    if (iVar1 == -100) {
      return 0xfffffff6;
    }
    uVar2 = 0xffffff97;
  }
  return uVar2;
}
