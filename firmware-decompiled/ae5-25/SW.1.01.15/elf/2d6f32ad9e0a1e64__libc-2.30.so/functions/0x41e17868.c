// 功能：实现 getnetgrent：处理相关业务逻辑；调用 malloc、coprocessor_movefromRt、getnetgrent_r，操作全局量 DAT_41e6467c、DAT_41e63aa4，根据条件分支处理，返回处理结果。
// 名称：getnetgrent
// 地址：0x41e17868
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getnetgrent(char **__hostp,char **__userp,char **__domainp)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e6467c == 0) {
    if (DAT_41e63aa4 == 0) {
      DAT_41e62340 = malloc(0x400);
      DAT_41e63aa4 = 2;
    }
  }
  else {
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e63aa4,&LAB_41e17850_1);
  }
  if (DAT_41e62340 == (char *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
  }
  else {
    iVar1 = getnetgrent_r(__hostp,__userp,__domainp,DAT_41e62340,0x400);
  }
  return iVar1;
}
