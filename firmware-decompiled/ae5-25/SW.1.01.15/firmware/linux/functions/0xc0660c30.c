// 功能：分配请求套接字（SYN 队列 entry）：按是否带 listener 从协议缓存分配并清零，初始化 timer、引用计数和绑定的监听套接字。
// 名称：inet_reqsk_alloc
// 地址：0xc0660c30
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_reqsk_alloc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar3 = kmem_cache_alloc(*(undefined4 *)(param_1 + 8),0x2080220,param_3,param_4,param_4);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x50) = 0;
    if (param_3 != 0) {
      piVar4 = (int *)(param_2 + 100);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        if (iVar6 == 0) goto LAB_c0660c74;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar6 + 1;
LAB_c0660c74:
      if (iVar6 == 0) {
        kmem_cache_free(*(undefined4 *)(param_1 + 8),iVar3);
        return 0;
      }
      *(int *)(iVar3 + 0x50) = param_2;
    }
    puVar5 = (undefined4 *)(iVar3 + 0x48);
    HintPreloadData(puVar5);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(int *)(iVar3 + 0x94) = param_1;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x9c) = 0;
    *(undefined4 *)(iVar3 + 100) = 0;
    *(undefined4 *)(iVar3 + 0xb0) = 0;
    *(undefined4 *)(iVar3 + 0xb4) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0xffffffff;
    do {
      ExclusiveAccess(puVar5);
      bVar2 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar2);
    *puVar5 = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    uVar1 = *(undefined2 *)(param_2 + 0x10);
    *(undefined1 *)(iVar3 + 0x12) = 0xc;
    *(undefined2 *)(iVar3 + 0x10) = uVar1;
  }
  return iVar3;
}
