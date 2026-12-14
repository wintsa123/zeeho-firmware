// 功能：实现 svc_register：初始化、分配或创建对象并建立所需关联；调用 FUN_41e25938、malloc、pmap_set，操作全局量 LAB_41e25c0c，根据条件分支处理，包含循环遍历。
// 名称：svc_register
// 地址：0x41e25bb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t svc_register(SVCXPRT *__xprt,rpcprog_t __prog,rpcvers_t __vers,__dispatch_fn_t __dispatch,
                   rpcprot_t __protocol)

{
  int iVar1;
  bool_t bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = FUN_41e25938();
  puVar3 = *(undefined4 **)(iVar1 + 0xb4);
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = puVar3;
    do {
      if ((__prog == puVar4[1]) && (__vers == puVar4[2])) {
        if ((__dispatch_fn_t)puVar4[3] != __dispatch) {
          return 0;
        }
        goto LAB_41e25c0c;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  puVar4 = malloc(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = __prog;
    puVar4[2] = __vers;
    puVar4[3] = __dispatch;
    *puVar4 = puVar3;
    *(undefined4 **)(iVar1 + 0xb4) = puVar4;
    puVar4[4] = 0;
LAB_41e25c0c:
    if (__protocol == 0) {
      return 1;
    }
    bVar2 = pmap_set(__prog,__vers,__protocol,__xprt->xp_port);
    if (bVar2 != 0) {
      puVar4[4] = 1;
      return 1;
    }
  }
  return 0;
}
