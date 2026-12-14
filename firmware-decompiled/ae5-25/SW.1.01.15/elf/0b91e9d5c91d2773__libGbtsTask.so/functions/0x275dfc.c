// 功能：实现 L2CA_MapFixedCidCfm：处理相关业务逻辑；调用 CsrPmemAlloc、memset、tbdaddr_copy、MCB_FindProtocol、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_MapFixedCidCfm
// 地址：0x275dfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_MapFixedCidCfm(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar4 = memset(__s,0,0x24);
  puVar4[1] = param_3;
  *puVar4 = 0x550;
  if (param_1 == 0) {
    puVar4[0x10] = *(ushort *)(param_2 + 0x18) & 0xfffe;
    tbdaddr_copy(puVar4 + 4,param_2 + 4);
    iVar5 = MCB_FindProtocol(*(undefined2 *)(param_2 + 0x12));
    uVar1 = *(undefined2 *)(param_2 + 0x10);
    uVar2 = *(undefined2 *)(param_2 + 0x16);
    puVar4[2] = 0;
    puVar4[10] = uVar1;
    puVar4[0xc] = uVar2;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    puVar4[0x10] = *(ushort *)(iVar5 + -0x3e) & 0x1c;
    tbdaddr_copy(puVar4 + 4,iVar5 + -0x50);
    uVar1 = *(undefined2 *)(param_1 + 8);
    uVar2 = *(undefined2 *)(param_1 + 0x28);
    iVar5 = *(int *)(param_1 + 0x20);
    puVar4[10] = *(undefined2 *)(param_1 + 10);
    puVar4[2] = uVar1;
    puVar4[0xc] = uVar2;
  }
  if (iVar5 != 0) {
    if (puVar4[10] == 2) {
      uVar1 = *(undefined2 *)(iVar5 + 10);
      puVar4[0xb] = *(undefined2 *)(iVar5 + 6);
      puVar4[3] = uVar1;
    }
  }
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 0xe) = param_4;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(puVar4[1],5,puVar4);
  return;
}
