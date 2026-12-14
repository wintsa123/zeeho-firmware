// 功能：实现 CsrBtCmDmHciReadRemoteVersionCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrCmnListElementRemove、FUN_001a0b7c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadRemoteVersionCompleteHandler
// 地址：0x1a0bc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadRemoteVersionCompleteHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar7 = param_1[0x168];
  iVar6 = *param_1;
  local_1c = __stack_chk_guard;
  if (iVar7 != 0) {
    if (*(short *)(iVar7 + 8) != CSR_BT_CM_IFACEQUEUE) {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x20);
      *puVar4 = 0x850a;
      uVar5 = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(puVar4 + 4) = uVar5;
      *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(iVar6 + 8);
      uVar5 = *(undefined4 *)(iVar6 + 0x14);
      puVar4[0xc] = *(undefined2 *)(iVar6 + 0x1c);
      *(undefined4 *)(puVar4 + 8) = uVar5;
      *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(iVar6 + 0x18);
      puVar4[0xb] = *(undefined2 *)(iVar6 + 0x1a);
      if (*(byte *)(iVar6 + 4) == 0) {
        puVar4[0xd] = 0;
        puVar4[0xe] = 0xc;
      }
      else {
        puVar4[0xd] = (ushort)*(byte *)(iVar6 + 4);
        puVar4[0xe] = 0;
      }
      CsrSchedMessagePut(*(undefined2 *)(iVar7 + 8),0x104);
    }
    CsrCmnListElementRemove(param_1 + 0x168,iVar7);
  }
  local_24 = *(undefined4 *)(iVar6 + 0xc);
  uStack_20 = *(undefined4 *)(iVar6 + 0x10);
  uVar2 = *(undefined2 *)(iVar6 + 0x1a);
  uVar1 = *(undefined1 *)(iVar6 + 0x18);
  uVar3 = *(undefined2 *)(iVar6 + 0x1c);
  if ((*(char *)(iVar6 + 4) == '\0') &&
     (returnAclConnectionElement(param_1,local_24,uStack_20,&local_28), local_28 != 0)) {
    *(undefined1 *)(local_28 + 0x76) = uVar1;
    *(undefined2 *)(local_28 + 0x60) = uVar2;
    *(undefined2 *)(local_28 + 0x62) = uVar3;
  }
  FUN_001a0b7c(param_1[0x168]);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
