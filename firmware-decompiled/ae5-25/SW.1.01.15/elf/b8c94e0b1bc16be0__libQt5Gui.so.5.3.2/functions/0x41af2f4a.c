// 功能：实现 fill：处理相关业务逻辑；调用 QImage::fill、detach、thunk_FUN_41b706fa、FUN_41af09d6、FUN_41badfb2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fill
// 地址：0x41af2f4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::fill(unsigned int) */

void QImage::fill(uint param_1)

{
  uint in_r1;
  int iVar1;
  int iVar2;
  int extraout_r3;
  uint uVar3;
  size_t __n;
  void *__s;
  size_t sVar4;
  int iVar5;
  undefined1 local_24 [2];
  undefined1 uStack_22;

  if (*(int *)(param_1 + 0xc) != 0) {
    uVar3 = param_1;
    detach((QImage *)param_1);
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
      __s = *(void **)(iVar2 + 0x1c);
      __n = *(size_t *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 8);
      sVar4 = *(size_t *)(iVar2 + 0x24);
      if (iVar1 == 1) {
        iVar2 = __n + 7;
        uVar3 = (int)(in_r1 << 0x1f) >> 0x1f;
        if (iVar2 < 0) {
          iVar2 = __n + 0xe;
        }
        __n = iVar2 >> 3;
      }
      else {
        if (iVar1 != 8) {
          if (iVar1 == 0x10) {
            if (sVar4 == __n * 2) {
              thunk_FUN_41b706fa(__s,in_r1 & 0xffff,iVar5 * __n);
              return;
            }
            for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
              thunk_FUN_41b706fa(__s,in_r1 & 0xffff,__n);
              __s = (void *)((int)__s + sVar4);
            }
            return;
          }
          if (iVar1 == 0x18) {
            _local_24 = CONCAT12((char)in_r1,CONCAT11((char)(in_r1 >> 8),(char)(in_r1 >> 0x10)));
            if (__n * 3 == sVar4) {
              FUN_41af09d6(__s,_local_24,iVar5 * __n);
              return;
            }
            for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
              FUN_41af09d6(__s,_local_24,__n);
              __s = (void *)((int)__s + sVar4);
            }
            return;
          }
          iVar2 = *(int *)(iVar2 + 0x20);
          if ((iVar2 == 4) || (iVar2 == 0x10)) {
            in_r1 = in_r1 | 0xff000000;
          }
          if (sVar4 == __n * 4) {
            FUN_41badfb2(__s,in_r1,iVar5 * __n);
            return;
          }
          for (iVar1 = 0; iVar1 < iVar5; iVar1 = iVar1 + 1) {
            FUN_41badfb2(__s,in_r1,__n,iVar2,uVar3);
            iVar2 = extraout_r3;
            __s = (void *)((int)__s + sVar4);
          }
          return;
        }
        uVar3 = in_r1 & 0xff;
      }
      if (__n == sVar4) {
        memset(__s,uVar3 & 0xff,iVar5 * __n);
        return;
      }
      for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
        memset(__s,uVar3 & 0xff,__n);
        __s = (void *)((int)__s + sVar4);
      }
    }
  }
  return;
}
