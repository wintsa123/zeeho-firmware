// 功能：实现 profile_set_afhbad_range：设置、写入或发送数据；调用 block、CsrPmemAlloc、builtin_strncpy、sprintf、ap_is_log_enable，使用字符串 "AFH:"，并访问全局量 DAT_00476990，根据条件分支处理。
// 名称：profile_set_afhbad_range
// 地址：0x25da4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025da76) */

void profile_set_afhbad_range(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  byte bVar8;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 uStack_130;
  byte abStack_12e [2];
  char acStack_12c [256];
  int iStack_2c;

  iStack_2c = __stack_chk_guard;
  DAT_00476990 = param_1;
  DAT_00476994 = param_2;
  puVar1 = (undefined1 *)CsrPmemAlloc(0xd);
  uStack_138 = 0;
  bVar8 = 0;
  uVar5 = 0;
  iVar3 = 0;
  iVar4 = 0x962;
  uStack_134 = 0;
  uStack_130 = 0;
  while( true ) {
    if ((iVar4 < DAT_00476990) || (DAT_00476994 < iVar4)) {
      *(byte *)((int)&uStack_138 + iVar3) = bVar8 & ~(byte)(1 << (uVar5 & 7));
    }
    else {
      *(byte *)((int)&uStack_138 + iVar3) = (byte)(1 << (uVar5 & 7)) | bVar8;
    }
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 1;
    if (uVar5 == 0x4f) break;
    iVar3 = (int)uVar5 >> 3;
    bVar8 = *(byte *)((int)&uStack_138 + iVar3);
  }
  iVar3 = 4;
  builtin_strncpy(acStack_12c,"AFH:",5);
  pbVar7 = (byte *)&uStack_138;
  do {
    pbVar6 = pbVar7 + 1;
    iVar4 = sprintf(acStack_12c + iVar3,"%02X ",(uint)*pbVar7);
    iVar3 = iVar3 + iVar4;
    pbVar7 = pbVar6;
  } while (pbVar6 != abStack_12e);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",acStack_12c);
  }
  *puVar1 = 0x3f;
  puVar1[1] = 0xc;
  *(undefined4 *)(puVar1 + 3) = uStack_138;
  puVar1[2] = 10;
  *(undefined2 *)(puVar1 + 0xb) = uStack_130;
  *(undefined4 *)(puVar1 + 7) = uStack_134;
  uVar2 = CsrHciCommandReq_struct(0xd,puVar1);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar2);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
