// 功能：监听套接字接受的子连接继承父套接字的本地端口绑定：查找父桶并增加其子计数，必要时创建并插入新的绑定桶。
// 名称：__inet_inherit_port
// 地址：0xc0659bfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __inet_inherit_port(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = *(ushort *)(param_2 + 0xe);
  uVar6 = (uint)uVar1;
  iVar4 = *(int *)(*(int *)(param_1 + 0x20) + 0x94);
  puVar2 = *(ushort **)(param_1 + 0x288);
  if (puVar2 == (ushort *)0x0) {
    return 0xfffffffe;
  }
  if (*puVar2 != uVar6) {
    uVar5 = uVar6 & *(int *)(iVar4 + 0x14) - 1U;
    for (piVar3 = *(int **)(*(int *)(iVar4 + 0x10) + uVar5 * 4);
        (piVar3 != (int *)0x0 && (puVar2 = (ushort *)(piVar3 + -3), puVar2 != (ushort *)0x0));
        piVar3 = (int *)*piVar3) {
      if (*puVar2 == uVar6) goto LAB_c0659c44;
    }
    puVar2 = (ushort *)
             inet_bind_bucket_create
                       (*(undefined4 *)(iVar4 + 0x18),&DAT_c082e2c8,
                        *(int *)(iVar4 + 0x10) + uVar5 * 4,uVar6,param_4);
    if (puVar2 == (ushort *)0x0) {
      return 0xfffffff4;
    }
  }
LAB_c0659c44:
  *(ushort *)(param_2 + 0xe) = uVar1;
  iVar4 = *(int *)(puVar2 + 10);
  *(int *)(param_2 + 0x18) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = param_2 + 0x18;
  }
  *(int *)(puVar2 + 10) = param_2 + 0x18;
  *(ushort **)(param_2 + 0x1c) = puVar2 + 10;
  *(int *)(puVar2 + 4) = *(int *)(puVar2 + 4) + 1;
  *(ushort **)(param_2 + 0x288) = puVar2;
  return 0;
}
