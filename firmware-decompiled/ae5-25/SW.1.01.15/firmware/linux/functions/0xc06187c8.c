// 功能：socket 第二段析构：调用 sk_destruct 回调、释放封包过滤器和时间戳、释放 dst/skb/文件/cred/pid 等资源，最后清理协议模块引用。
// 名称：__sk_destruct
// 地址：0xc06187c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sk_destruct(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = param_1 + -0x1c0;
  if (*(code **)(param_1 + -8) != (code *)0x0) {
    (**(code **)(param_1 + -8))(iVar4);
  }
  if (*(int *)(param_1 + -0x110) != 0) {
    sk_filter_uncharge(iVar4);
    *(int *)(param_1 + -0x110) = 0;
  }
  sock_disable_timestamp(iVar4,0x10080);
  iVar2 = *(int *)(param_1 + -0x34);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
      iVar2 = *(int *)(iVar2 + 0x14) + -1;
    }
    piVar3 = (int *)(iVar2 + 0x10);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_page();
    }
    *(undefined4 *)(param_1 + -0x34) = 0;
  }
  piVar3 = *(int **)(param_1 + -0x78);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_cred();
    }
  }
  put_pid(*(undefined4 *)(param_1 + -0x7c));
  iVar2 = *(int *)(*(int *)(param_1 + -0x98) + 0x7c);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + -0x98) + 0x98);
  if (iVar2 == 0) {
    kfree(iVar4);
    module_put(uVar5);
    return;
  }
  kmem_cache_free(iVar2,iVar4);
  module_put(uVar5);
  return;
}
