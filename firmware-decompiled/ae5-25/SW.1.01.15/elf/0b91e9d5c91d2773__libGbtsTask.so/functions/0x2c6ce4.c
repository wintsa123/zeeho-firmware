// 功能：实现 get_ancs_attribute_value：查询、读取或获取所需数据；调用 memset、little_endian_read_16、memcpy、strlen、sprintf，使用字符串 "%c"，并访问全局量 DAT_004879fc，根据条件分支处理。
// 名称：get_ancs_attribute_value
// 地址：0x2c6ce4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_ancs_attribute_value(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  uint uVar9;
  byte *__s;

  iVar2 = __stack_chk_guard;
  if (ancs_msg_continue == '\0') {
    param_3 = param_3 + -5;
    memset(&DAT_004879fc,0,0x404);
    memset(&DAT_00487e00,0,0x404);
    memset(&DAT_00488204,0,0x404);
    memset(&DAT_004865f0,0,0x404);
    memset(&DAT_00486df8,0,0x404);
    memset(&DAT_004869f4,0,0x404);
    if (param_2 < param_3) {
      DAT_004879fc = *(undefined1 *)(param_1 + param_2);
      uVar5 = param_2 + 1U & 0xffff;
      sVar8 = little_endian_read_16(param_1,uVar5);
      DAT_004879fe = (ushort)sVar8;
      uVar9 = sVar8 + (param_2 + 3U & 0xffff) & 0xffff;
      memcpy(&DAT_00487a00,(void *)(uVar5 + 2 + param_1),sVar8);
      if ((int)uVar9 < param_3) {
        DAT_00487e00 = *(undefined1 *)(param_1 + uVar9);
        uVar5 = uVar9 + 1 & 0xffff;
        sVar8 = little_endian_read_16(param_1,uVar5);
        DAT_00487e02 = (ushort)sVar8;
        uVar9 = sVar8 + (uVar9 + 3 & 0xffff) & 0xffff;
        memcpy(&DAT_00487e04,(void *)(uVar5 + 2 + param_1),sVar8);
        if (param_3 <= (int)uVar9) goto LAB_002c6d8e;
        DAT_00488204 = *(undefined1 *)(param_1 + uVar9);
        uVar5 = uVar9 + 1 & 0xffff;
        sVar8 = little_endian_read_16(param_1,uVar5);
        DAT_00488206 = (undefined2)sVar8;
        uVar9 = sVar8 + (uVar9 + 3 & 0xffff) & 0xffff;
        memcpy(&DAT_00488208,(void *)(uVar5 + 2 + param_1),sVar8);
        if (param_3 <= (int)uVar9) goto LAB_002c71b2;
        DAT_004865f0 = *(undefined1 *)(param_1 + uVar9);
        uVar9 = uVar9 + 1 & 0xffff;
        iVar3 = uVar9 + 2;
        uVar5 = little_endian_read_16(param_1,uVar9);
        DAT_004865f2 = (ushort)uVar5;
        if (param_3 < (int)(uVar5 + iVar3)) {
          __s = (byte *)(iVar3 + param_1);
          uVar4 = strlen((char *)__s);
          pbVar7 = __s;
          for (uVar9 = 0; uVar9 < uVar4; uVar9 = uVar9 + 1) {
            bVar1 = *pbVar7;
            if ((int)uVar9 < param_3 && bVar1 == 10) {
              uVar5 = uVar5 - 1;
            }
            else {
              sVar8 = strlen(&DAT_004865f4);
              sprintf(&DAT_004865f4 + sVar8,"%c",(uint)bVar1);
              uVar4 = strlen((char *)__s);
            }
            pbVar7 = pbVar7 + 1;
          }
          ancs_msg_continue = '\x01';
          DAT_004865f2 = (ushort)uVar5;
          sVar8 = strlen(&DAT_004865f4);
          if (iVar2 == __stack_chk_guard) {
            print_hex("ancs_attribute_4.data: ",&DAT_004865f4,sVar8);
            return;
          }
          goto LAB_002c71ae;
        }
        uVar4 = uVar5;
        if (uVar5 != 0) {
          iVar6 = 0;
          pbVar7 = (byte *)(iVar3 + param_1);
          do {
            bVar1 = *pbVar7;
            if (iVar6 < (int)uVar5 && bVar1 == 10) {
              uVar4 = uVar4 - 1;
            }
            else {
              sVar8 = strlen(&DAT_004865f4);
              sprintf(&DAT_004865f4 + sVar8,"%c",(uint)bVar1);
            }
            uVar5 = (uint)DAT_004865f2;
            iVar6 = iVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (iVar6 < (int)uVar5);
        }
        DAT_004865f2 = (ushort)uVar4;
        print_hex("0ancs_attribute_4.data: ",&DAT_004865f4,uVar4 & 0xffff);
        uVar5 = uVar9 + DAT_004865f2 + 2 & 0xffff;
        if (param_3 <= (int)uVar5) goto LAB_002c6d8e;
        DAT_00486df8 = *(undefined1 *)(param_1 + uVar5);
        uVar9 = uVar5 + 1 & 0xffff;
        sVar8 = little_endian_read_16(param_1,uVar9);
        DAT_00486dfa = (undefined2)sVar8;
        uVar5 = sVar8 + (uVar5 + 3 & 0xffff) & 0xffff;
        memcpy(&DAT_00486dfc,(void *)(uVar9 + 2 + param_1),sVar8);
        if (param_3 <= (int)uVar5) goto LAB_002c71b2;
        DAT_004869f4 = *(undefined1 *)(param_1 + uVar5);
        uVar5 = uVar5 + 1 & 0xffff;
        sVar8 = little_endian_read_16(param_1,uVar5);
        DAT_004869f6 = (ushort)sVar8;
        memcpy(&DAT_004869f8,(void *)(uVar5 + 2 + param_1),sVar8);
      }
      else {
LAB_002c71b2:
        sVar8 = (size_t)DAT_004869f6;
      }
    }
    else {
LAB_002c6d8e:
      sVar8 = (size_t)DAT_004869f6;
    }
    memset(&DAT_004871fc,0,0x800);
    sprintf(&DAT_004871fc,"%02X%s%02X%s%03X%s%02X%s",(uint)DAT_004879fe,&DAT_00487a00,
            (uint)DAT_00487e02,&DAT_00487e04,(uint)DAT_004865f2,&DAT_004865f4,sVar8,&DAT_004869f8);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      sVar8 = strlen(&DAT_004871fc);
      __android_log_print(4,&DAT_002fd634,"ancs_source_data length :%d",sVar8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"attribute1_data ID: len:%d %s",DAT_004879fe,&DAT_00487a00
                         );
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"attribute2_data Title: len:%d %s",DAT_00487e02,
                          &DAT_00487e04);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"attribute3_data Subtitle: len:%d%s",DAT_00488206,
                          &DAT_00488208);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"attribute4_data Message: len:%d %s",DAT_004865f2,
                          &DAT_004865f4);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"attribute5_data Message size: len:%d %s",DAT_00486dfa,
                          &DAT_00486dfc);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"attribute6_data Date: len:%d %s",DAT_004869f6,
                          &DAT_004869f8);
    }
  }
  else {
    iVar3 = ancs_msg_combination(param_1,0);
    if (iVar3 == 0) {
      ancs_msg_continue = '\0';
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_002c71ae:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
