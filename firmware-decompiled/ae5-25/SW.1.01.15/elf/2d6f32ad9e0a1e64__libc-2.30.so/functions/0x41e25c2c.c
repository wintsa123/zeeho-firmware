// 功能：实现 svc_unregister：清理、释放相关资源或注销对象；调用 FUN_41e25938、free、pmap_unset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：svc_unregister
// 地址：0x41e25c2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svc_unregister(rpcprog_t __prog,rpcvers_t __vers)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = FUN_41e25938();
  if (*(void **)(iVar2 + 0xb4) != (void *)0x0) {
    puVar1 = *(void **)(iVar2 + 0xb4);
    puVar3 = (undefined4 *)0x0;
    do {
      __ptr = puVar1;
      if ((__prog == __ptr[1]) && (__vers == __ptr[2])) {
        iVar4 = __ptr[4];
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar2 + 0xb4) = *__ptr;
        }
        else {
          *puVar3 = *__ptr;
        }
        free(__ptr);
        if (iVar4 == 0) {
          return;
        }
        pmap_unset(__prog,__vers);
        return;
      }
      puVar1 = (void *)*__ptr;
      puVar3 = __ptr;
    } while ((void *)*__ptr != (void *)0x0);
  }
  return;
}
