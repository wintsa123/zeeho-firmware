// 功能：实现 catgets：处理相关业务逻辑；调用 FUN_41e2f064、coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：catgets
// 地址：0x41d96614
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * catgets(nl_catd __catalog,int __set,int __number,char *__string)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((int)__catalog + 1 != 0) {
    iVar5 = __set + 1;
    uVar3 = (uint)__number >> 0x1f;
    if (iVar5 < 1) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)((int)__catalog + 4);
      FUN_41e2f064(__number * iVar5,iVar4,__number,(int)__catalog + 1,__string);
      iVar1 = *(int *)((int)__catalog + 0xc);
      iVar2 = extraout_r1 * 3;
      uVar3 = 0;
      while ((uVar3 = uVar3 + 1, *(int *)(iVar1 + iVar2 * 4) != iVar5 ||
             (*(int *)(iVar1 + 4 + iVar2 * 4) != __number))) {
        iVar2 = iVar2 + iVar4 * 3;
        if (*(uint *)((int)__catalog + 8) <= uVar3) {
          iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0x2a;
          return __string;
        }
      }
      __string = (char *)(*(int *)((int)__catalog + 0x10) + *(int *)(iVar1 + (iVar2 + 2) * 4));
    }
  }
  return __string;
}
