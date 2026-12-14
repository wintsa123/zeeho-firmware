// 功能：实现 ancs_msg_combination：处理相关业务逻辑；调用 strlen、sprintf、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%c"，并访问全局量 DAT_004865f2，根据条件分支处理。
// 名称：ancs_msg_combination
// 地址：0x2c686c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_msg_combination(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  byte *pbVar9;
  byte *pbVar8;
  uint uVar10;
  uint local_38;

  iVar2 = __stack_chk_guard;
  uVar6 = DAT_004865f2;
  if (param_2 < (int)param_3) {
    uVar7 = (uint)DAT_004865f2;
    sVar3 = strlen(&DAT_004865f4);
    local_38 = uVar7 - sVar3;
    if (param_3 < local_38) {
      uVar10 = 0;
      pbVar9 = (byte *)(param_1 + param_2);
      do {
        while( true ) {
          uVar6 = (ushort)uVar7;
          bVar1 = *pbVar9;
          if ((int)uVar10 < (int)param_3 && bVar1 == 10) break;
          uVar10 = uVar10 + 1;
          sVar3 = strlen(&DAT_004865f4);
          sprintf(&DAT_004865f4 + sVar3,"%c",(uint)bVar1);
          pbVar9 = pbVar9 + 1;
          if (uVar10 == param_3) goto LAB_002c6ac0;
        }
        uVar10 = uVar10 + 1;
        uVar7 = uVar7 - 1;
        uVar6 = (ushort)uVar7;
        pbVar9 = pbVar9 + 1;
      } while (uVar10 != param_3);
LAB_002c6ac0:
      ancs_msg_continue = 1;
      DAT_004865f2 = uVar6;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"1ancs_attribute_4.length:%d",DAT_004865f2);
      }
      sVar3 = strlen(&DAT_004865f4);
      print_hex("1ancs_attribute_4.data: ",&DAT_004865f4,sVar3);
      uVar5 = 1;
      goto LAB_002c6a28;
    }
    if (0 < (int)local_38) {
      pbVar9 = (byte *)(param_1 + param_2);
      do {
        pbVar8 = pbVar9 + 1;
        bVar1 = *pbVar9;
        uVar6 = (ushort)uVar7;
        if (bVar1 == 10) {
          uVar7 = uVar7 - 1;
          uVar6 = (ushort)uVar7;
        }
        else {
          sVar3 = strlen(&DAT_004865f4);
          sprintf(&DAT_004865f4 + sVar3,"%c",(uint)bVar1);
        }
        pbVar9 = pbVar8;
      } while (pbVar8 != (byte *)(param_1 + local_38 + param_2));
    }
    local_38 = local_38 + param_2;
    DAT_004865f2 = uVar6;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"2ancs_attribute_4.length:%d",DAT_004865f2);
    }
    local_38 = local_38 & 0xffff;
    print_hex("2ancs_attribute_4.data: ",&DAT_004865f4,DAT_004865f2);
    if ((int)local_38 < (int)param_3) {
      DAT_00486df8 = *(undefined1 *)(param_1 + local_38);
      uVar10 = local_38 + 1 & 0xffff;
      sVar3 = little_endian_read_16(param_1,uVar10);
      DAT_00486dfa = (undefined2)sVar3;
      uVar7 = sVar3 + (local_38 + 3 & 0xffff) & 0xffff;
      memcpy(&DAT_00486dfc,(void *)(uVar10 + 2 + param_1),sVar3);
      if ((int)param_3 <= (int)uVar7) goto LAB_002c6992;
      DAT_004869f4 = *(undefined1 *)(param_1 + uVar7);
      uVar7 = uVar7 + 1 & 0xffff;
      sVar3 = little_endian_read_16(param_1,uVar7);
      DAT_004869f6 = (ushort)sVar3;
      memcpy(&DAT_004869f8,(void *)(uVar7 + 2 + param_1),sVar3);
    }
    else {
      sVar3 = (size_t)DAT_004869f6;
    }
  }
  else {
LAB_002c6992:
    sVar3 = (size_t)DAT_004869f6;
  }
  memset(&DAT_004871fc,0,0x800);
  sprintf(&DAT_004871fc,"%02X%s%02X%s%03X%s%02X%s",(uint)DAT_004879fe,&DAT_00487a00,
          (uint)DAT_00487e02,&DAT_00487e04,(uint)DAT_004865f2,&DAT_004865f4,sVar3,&DAT_004869f8);
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    iVar4 = ap_is_log_enable();
    if (iVar4 != 0) goto LAB_002c6b4a;
LAB_002c69fa:
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) goto LAB_002c6a04;
LAB_002c6b7a:
    iVar4 = get_log_level();
    if (iVar4 < 2) goto LAB_002c6a04;
    __android_log_print(4,&DAT_002fd634,"1attribute2_data Title: len:%d %s",DAT_00487e02,
                        &DAT_00487e04);
    iVar4 = ap_is_log_enable();
    if (iVar4 != 0) goto LAB_002c6baa;
LAB_002c6a0e:
    iVar4 = ap_is_log_enable();
  }
  else {
    sVar3 = strlen(&DAT_004871fc);
    __android_log_print(4,&DAT_002fd634,"1ancs_source_data length : len:%d",sVar3);
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) goto LAB_002c69fa;
LAB_002c6b4a:
    iVar4 = get_log_level();
    if (iVar4 < 2) goto LAB_002c69fa;
    __android_log_print(4,&DAT_002fd634,"1attribute1_data ID: len:%d %s",DAT_004879fe,&DAT_00487a00)
    ;
    iVar4 = ap_is_log_enable();
    if (iVar4 != 0) goto LAB_002c6b7a;
LAB_002c6a04:
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) goto LAB_002c6a0e;
LAB_002c6baa:
    iVar4 = get_log_level();
    if (iVar4 < 2) goto LAB_002c6a0e;
    __android_log_print(4,&DAT_002fd634,"1attribute3_data Subtitle: len:%d %s",DAT_00488206,
                        &DAT_00488208);
    iVar4 = ap_is_log_enable();
  }
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"1attribute4_data Message: len:%d %s",DAT_004865f2,
                        &DAT_004865f4);
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"1attribute5_data Message size: len:%d %s",DAT_00486dfa,
                        &DAT_00486dfc);
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"1attribute6_data Date: len:%d %s",DAT_004869f6,
                        &DAT_004869f8);
  }
  uVar5 = 0;
LAB_002c6a28:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
