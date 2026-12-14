// 功能：实现 DirectUnregisterInterface：清理、释放相关资源或注销对象；调用 direct_mutex_lock、direct_mutex_unlock、direct_free、direct_messages_bug，使用字符串 "DirectUnregisterInterface"，并访问全局量 DAT_00035668，根据条件分支处理。
// 名称：DirectUnregisterInterface
// 地址：0x18574
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectUnregisterInterface(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  bool bVar3;

  direct_mutex_lock(&DAT_00035668);
  if (DAT_00035680 != (void *)0x0) {
    __ptr = DAT_00035680;
    do {
      if (*(int *)((int)__ptr + 0x18) == param_1) {
        pvVar2 = *(void **)((int)__ptr + 4);
        iVar1 = *(int *)((int)__ptr + 8);
        if (pvVar2 == (void *)0x0) {
          bVar3 = __ptr != DAT_00035680;
          *(int *)((int)DAT_00035680 + 8) = iVar1;
          if (bVar3) {
            *(undefined4 *)(iVar1 + 4) = 0;
            goto LAB_000154a8;
          }
        }
        else {
          bVar3 = __ptr != DAT_00035680;
          *(int *)((int)pvVar2 + 8) = iVar1;
          if (bVar3) {
            *(void **)(iVar1 + 4) = pvVar2;
            goto LAB_000154a8;
          }
        }
        DAT_00035680 = pvVar2;
LAB_000154a8:
        *(undefined4 *)((int)__ptr + 4) = 0;
        *(undefined4 *)((int)__ptr + 8) = 0;
        direct_mutex_unlock(&DAT_00035668);
        direct_free(__ptr);
        return;
      }
      __ptr = *(void **)((int)__ptr + 4);
    } while (__ptr != (void *)0x0);
  }
  direct_mutex_unlock(&DAT_00035668);
  if (*direct_config << 0x1c < 0) {
    return;
  }
  direct_messages_bug("DirectUnregisterInterface","interface.c",0xa3,"implementation not found");
  return;
}
