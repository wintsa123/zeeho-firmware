// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、att_pkt_create、__android_log_print、write_uint8，使用字符串 "%s"，并访问全局量 LAB_0027a0ba，根据条件分支处理。
// 名称：FUN_0027a088
// 地址：0x27a088
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027a088(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint local_3c;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_4;
  iVar11 = *param_5;
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    if (iVar11 != 0) goto LAB_0027a0ba;
LAB_0027a102:
    uVar12 = (uint)*(ushort *)(iVar6 + 0x18);
    bVar4 = **(byte **)(param_1 + 0x1c);
    bVar8 = bVar4 & 0x3f;
    if (bVar8 == 8) goto LAB_0027a114;
LAB_0027a0ca:
    if (bVar8 == 0x10) {
      iVar10 = 4;
      iVar5 = 4;
      goto LAB_0027a168;
    }
    if (bVar8 == 6) {
      if (*(int *)(param_1 + 0x30) == 0) {
        uVar9 = 4;
        att_pkt_create(param_1,bVar4 & 0x3e | 1);
        local_3c = 0;
      }
      else {
        uVar9 = 4;
        local_3c = 0;
      }
      goto LAB_0027a12e;
    }
LAB_0027a0d2:
    bVar3 = false;
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","add_read_by_common_attr");
    if (iVar11 == 0) goto LAB_0027a102;
LAB_0027a0ba:
    uVar12 = (uint)*(ushort *)(iVar11 + 10);
    bVar4 = **(byte **)(param_1 + 0x1c);
    bVar8 = bVar4 & 0x3f;
    if (bVar8 != 8) goto LAB_0027a0ca;
LAB_0027a114:
    iVar10 = 2;
    param_3 = 0;
    iVar5 = 2;
LAB_0027a168:
    if (*(int *)(param_1 + 0x30) == 0) {
      bVar4 = att_pkt_create(param_1,bVar4 & 0x3e | 1);
      if (iVar10 + uVar12 < (uint)bVar4) {
        uVar7 = iVar5 + uVar12;
      }
      else {
        uVar7 = bVar4 - 1;
      }
      uVar9 = uVar7 & 0xffff;
      write_uint8(param_1 + 0x30,uVar7 & 0xff);
      if (uVar9 == 0) goto LAB_0027a16e;
      local_3c = (uVar7 & 0xff) - iVar5 & 0xff;
LAB_0027a12e:
      write_uint16(param_1 + 0x30,param_2);
    }
    else {
LAB_0027a16e:
      uVar9 = iVar10 + uVar12;
      if (*(byte *)(*(int *)(param_1 + 0x2c) + 1) != uVar9) goto LAB_0027a0d2;
      local_3c = uVar9 - iVar5 & 0xff;
      write_uint16(param_1 + 0x30,param_2);
    }
    if (param_3 != 0) {
      write_uint16(param_1 + 0x30,param_3);
    }
    if (iVar11 == 0) {
      att_attr_read(param_1 + 0x30,iVar6,0,local_3c);
    }
    else {
      att_pkt_write(param_1,*(undefined4 *)(iVar11 + 0xc),local_3c);
    }
    uVar1 = *(ushort *)(param_1 + 8);
    *param_5 = 0;
    *param_4 = 0;
    bVar3 = (int)uVar9 <= (int)((uint)uVar1 + (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x30)))
    ;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
