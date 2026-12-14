// 功能：返回 socket inode 的扩展属性名列表：给出固定的 "security.sockprotoname" 21 字节名称，缓冲不足返回 -ERANGE。
// 名称：sockfs_listxattr
// 地址：0xc061667c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 sockfs_listxattr(undefined4 param_1,char *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;

  cVar5 = s_system_sockprotoname_c07837cc[0x14];
  uVar3 = s_system_sockprotoname_c07837cc._12_4_;
  uVar2 = s_system_sockprotoname_c07837cc._8_4_;
  uVar1 = s_system_sockprotoname_c07837cc._4_4_;
  uVar6 = 0x15;
  if (param_2 != (char *)0x0) {
    if (param_3 < 0x15) {
      uVar6 = 0xffffffde;
    }
    else {
      uVar6 = 0x15;
      *(undefined4 *)param_2 = s_system_sockprotoname_c07837cc._0_4_;
      uVar4 = s_system_sockprotoname_c07837cc._16_4_;
      *(undefined4 *)(param_2 + 4) = uVar1;
      *(undefined4 *)(param_2 + 8) = uVar2;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      *(undefined4 *)(param_2 + 0x10) = uVar4;
      param_2[0x14] = cVar5;
    }
  }
  return uVar6;
}
