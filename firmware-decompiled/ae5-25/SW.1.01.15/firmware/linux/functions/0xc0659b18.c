// 功能：功能未能确认；可见对 kmem_cache_free、__local_bh_enable_ip 的调用。
// 名称：inet_put_port
// 地址：0xc0659b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_put_port(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x94);
  iVar4 = *(int *)(param_1 + 0x18);
  piVar3 = *(int **)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x288);
  *piVar3 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 4) = piVar3;
  }
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(iVar2 + 0x14) == 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
    piVar3 = *(int **)(iVar2 + 0x10);
    uVar1 = *(undefined4 *)(iVar5 + 0x18);
    *piVar3 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 4) = piVar3;
    }
    kmem_cache_free(uVar1);
  }
  __local_bh_enable_ip(0xc0659b62,0x200);
  return;
}
