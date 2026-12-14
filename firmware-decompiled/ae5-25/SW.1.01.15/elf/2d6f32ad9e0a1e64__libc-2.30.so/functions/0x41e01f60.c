// 功能：实现 fts64_children：处理相关业务逻辑；调用 coprocessor_movefromRt、free、FUN_41e013c4、open、fchdir，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fts64_children
// 地址：0x41e01f60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fts64_children(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_2 & 0xfffffeff) != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return 0;
  }
  iVar1 = param_1[0xb];
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *param_1;
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0;
  if (-1 < iVar1 << 0x16) {
    if (*(short *)(iVar5 + 0x3e) == 9) {
      return *(int *)(iVar5 + 8);
    }
    if (*(short *)(iVar5 + 0x3e) == 1) {
      __ptr = (void *)param_1[1];
      while (__ptr != (void *)0x0) {
        pvVar3 = *(void **)((int)__ptr + 8);
        free(__ptr);
        __ptr = pvVar3;
      }
      if (param_2 == 0x100) {
        uVar4 = 2;
        param_1[0xb] = param_1[0xb] | 0x100;
      }
      else {
        uVar4 = 1;
      }
      if (((*(short *)(iVar5 + 0x3c) != 0) || (**(byte **)(iVar5 + 0x14) == 0x2f)) ||
         ((param_1[0xb] & 4U) != 0)) {
        iVar1 = FUN_41e013c4(param_1,uVar4);
        param_1[1] = iVar1;
        return iVar1;
      }
      iVar1 = open(".",0,0,(uint)**(byte **)(iVar5 + 0x14),param_4);
      if (-1 < iVar1) {
        iVar2 = FUN_41e013c4(param_1,uVar4);
        param_1[1] = iVar2;
        iVar2 = fchdir(iVar1);
        if (iVar2 == 0) {
          close(iVar1);
          return param_1[1];
        }
      }
    }
  }
  return 0;
}
