// 功能：实现 CsrBtHiddCmModeChangeHandler：处理相关业务逻辑；调用 CsrBtHiddModeChangeIndSend、CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，操作全局量 LAB_0014d498，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddCmModeChangeHandler
// 地址：0x14d424
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmModeChangeHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *param_1;
  if ((short)param_1[0x1c] == 4) goto LAB_0014d498;
  if (*(int *)(iVar4 + 0xc) != 0xc0000) {
    *(ushort *)(param_1 + 0x1c) = (ushort)*(byte *)(iVar4 + 8);
    *(ushort *)((int)param_1 + 0x6e) = (ushort)*(byte *)(iVar4 + 8);
    CsrBtHiddModeChangeIndSend
              (param_1,*(undefined1 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 0xc),
               *(undefined2 *)(iVar4 + 0xe));
    return;
  }
  if (param_1[0x12] == *(int *)(iVar4 + 4)) {
    if (*(char *)((int)param_1 + 0x5e) == '\0') {
      if (*(char *)((int)param_1 + 0x42) != '\0') {
        *(undefined1 *)((int)param_1 + 0x42) = 1;
        goto LAB_0014d498;
      }
      if (param_1[0x19] == 0) {
        CsrBtHiddModeChangeIndSend(param_1,4,5,0x19);
        cVar1 = *(char *)((int)param_1 + 0x5e);
      }
      else {
        CsrBtCml2caModeChangeReq_struct(param_1[0x19],(char)param_1[0x1c]);
        CsrBtCmPutMessageDownstream();
        cVar1 = *(char *)((int)param_1 + 0x5e);
      }
      *(undefined1 *)((int)param_1 + 0x42) = 1;
      if (cVar1 == '\0') goto LAB_0014d498;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x42) = 1;
    }
    uVar3 = (ushort)*(byte *)(iVar4 + 8);
    if (*(ushort *)((int)param_1 + 0x6e) == uVar3) goto LAB_0014d498;
  }
  else {
    if (*(int *)(iVar4 + 4) == param_1[0x19]) {
      *(undefined1 *)((int)param_1 + 0x5e) = 1;
    }
    else if (*(char *)((int)param_1 + 0x5e) == '\0') goto LAB_0014d498;
    if ((*(char *)((int)param_1 + 0x42) == '\0') ||
       (uVar3 = (ushort)*(byte *)(iVar4 + 8), *(ushort *)((int)param_1 + 0x6e) == uVar3))
    goto LAB_0014d498;
  }
  *(ushort *)((int)param_1 + 0x6e) = uVar3;
  *(ushort *)(param_1 + 0x1c) = (ushort)*(byte *)(iVar4 + 8);
  CsrBtHiddModeChangeIndSend(param_1,*(undefined1 *)(iVar4 + 8),0,0x19);
  param_1[0x21] = 6;
LAB_0014d498:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
