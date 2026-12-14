// 功能：实现 cancelServiceManagerMsg：处理相关业务逻辑；调用 CsrMessageQueuePop、__stack_chk_fail、CsrBtBdAddrEq、CsrPmemFree、CsrMessageQueuePush，操作全局量 LAB_001b6d16、LAB_001b6d10，按多分支选择处理路径，读写参数对象字段。
// 名称：cancelServiceManagerMsg
// 地址：0x1b6c9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cancelServiceManagerMsg
               (int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               char param_6,ushort param_7,undefined1 *param_8,ushort *param_9)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  short local_46;
  ushort *local_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  int local_34;

  iVar4 = 0;
  uStack_4c = param_5;
  local_34 = __stack_chk_guard;
  *param_8 = 0xff;
  local_40 = 0;
  local_50 = param_4;
LAB_001b6d16:
  iVar2 = CsrMessageQueuePop(param_1 + 0x198,&local_46,&local_44);
  puVar1 = local_44;
  iVar3 = __stack_chk_guard;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x198) = local_40;
    if (local_34 != iVar3) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar4);
    }
    return;
  }
  if (((iVar4 != 0) || (local_46 != 0x104)) || (*local_44 != param_2)) goto LAB_001b6d10;
  switch(param_2) {
  case 0x101:
    if (((local_44[1] == param_3) && ((char)local_44[2] == param_6)) &&
       (iVar3 = CsrBtBdAddrEq(local_44 + 0xe,&local_50), iVar3 != 0)) {
      iVar4 = 1;
      *param_9 = puVar1[0x12];
      CsrPmemFree(local_44);
      goto LAB_001b6d16;
    }
    break;
  default:
    CsrMessageQueuePush(&local_40,0x104);
    goto LAB_001b6d16;
  case 0x107:
    if ((local_44[1] == param_3) && ((char)local_44[2] == param_6)) {
      iVar3 = CsrBtBdAddrEq(local_44 + 0xc,&local_50);
joined_r0x001b6e0a:
      if (iVar3 != 0) goto LAB_001b6e68;
    }
    break;
  case 0x109:
    if (((local_44[1] == param_3) && (local_44[6] == param_7)) &&
       (iVar3 = CsrBtBdAddrEq(local_44 + 2,&local_50), iVar3 != 0)) {
      iVar4 = 1;
      CsrPmemFree(*(undefined4 *)(puVar1 + 0xc));
      CsrPmemFree(local_44);
      goto LAB_001b6d16;
    }
    break;
  case 0x10f:
    CsrBtBdAddrFromEtherAddr(local_58,local_44 + 4);
    iVar3 = CsrBtBdAddrEq(local_3c,&local_50);
    if (iVar3 == 0) {
      CsrMessageQueuePush(&local_40,local_46,local_44);
    }
    else {
LAB_001b6e68:
      iVar4 = 1;
      CsrPmemFree(local_44);
    }
    goto LAB_001b6d16;
  case 0x115:
  case 0x117:
    if ((local_44[1] == param_3) && (iVar3 = CsrBtBdAddrEq(local_44 + 2,&local_50), iVar3 != 0)) {
      iVar4 = 1;
      CsrPmemFree(*(undefined4 *)(puVar1 + 6));
      CsrPmemFree(local_44);
      goto LAB_001b6d16;
    }
    break;
  case 0x116:
    if ((local_44[1] == param_3) && (iVar3 = CsrBtBdAddrEq(local_44 + 2,&local_50), iVar3 != 0)) {
      iVar4 = 1;
      CsrPmemFree(*(undefined4 *)(puVar1 + 8));
      CsrPmemFree(local_44);
      goto LAB_001b6d16;
    }
    break;
  case 0x118:
    if (local_44[1] == param_3) {
      iVar3 = CsrBtBdAddrEq(local_44 + 2,&local_50);
      goto joined_r0x001b6e0a;
    }
    break;
  case 0x119:
  case 0x11a:
  case 0x11b:
    if ((local_44[1] == param_3) && (iVar3 = CsrBtBdAddrEq(local_44 + 4,&local_50), iVar3 != 0)) {
      iVar4 = 1;
      *param_8 = (char)puVar1[2];
      CsrPmemFree(*(undefined4 *)(puVar1 + 8));
      CsrPmemFree(local_44);
      goto LAB_001b6d16;
    }
    break;
  case 0x124:
    goto switchD_001b6d3c_caseD_124;
  }
LAB_001b6d10:
  CsrMessageQueuePush(&local_40,local_46,local_44);
  goto LAB_001b6d16;
switchD_001b6d3c_caseD_124:
  iVar4 = 1;
  CsrPmemFree(local_44);
  goto LAB_001b6d16;
}
