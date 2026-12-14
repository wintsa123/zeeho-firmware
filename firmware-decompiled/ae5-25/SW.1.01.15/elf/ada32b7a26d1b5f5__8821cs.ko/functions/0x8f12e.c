// 功能：实现 rtw_mp_get_tsside：查询、读取或获取所需数据；调用 _rtw_memset、CARRY4、arm_copy_from_user、sscanf、halrf_tssi_get_de，使用字符串 "%hhu %7s"，根据条件分支处理，包含循环遍历。
// 名称：rtw_mp_get_tsside
// 地址：0x8f12e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_get_tsside(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  char acStack_a0 [7];
  byte local_99;
  char acStack_98 [128];

  iVar13 = *(int *)(*(int *)(param_1 + 0x480) + 0x4558);
  if ((ushort)param_3[1] < 0x81) {
    _rtw_memset(acStack_98,0,0x80);
    uVar4 = *param_3;
    uVar11 = (uint)(ushort)param_3[1];
    uVar6 = *(uint *)(((uint)acStack_a0 & 0xffffe000) + 8);
    uVar8 = uVar4 + uVar11;
    uVar9 = uVar8;
    if (!CARRY4(uVar4,uVar11)) {
      uVar9 = (uVar8 - uVar6) - 1;
    }
    if (!CARRY4(uVar4,uVar11) && uVar8 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar9 = arm_copy_from_user(acStack_98,uVar4,uVar11,uVar9);
    }
    else {
      uVar9 = uVar11;
    }
    if (uVar9 == 0) {
      iVar2 = sscanf(acStack_98,"%hhu %7s",&local_99,acStack_a0);
      if ((iVar2 == 1) && (local_99 < 4)) {
        uVar9 = halrf_tssi_get_de(iVar13 + 0x4178);
        if (local_99 == 0) {
          sprintf(param_4,"patha=%d hex=%02x",uVar9,uVar9 & 0xff);
        }
        else if (local_99 == 1) {
          sprintf(param_4,"pathb=%d hex=%02x",uVar9,uVar9 & 0xff);
        }
        else if (local_99 == 2) {
          sprintf(param_4,"pathc=%d hex=%02x",uVar9,uVar9 & 0xff);
        }
        else if (local_99 == 3) {
          sprintf(param_4,"pathd=%d hex=%02x",uVar9,uVar9 & 0xff);
        }
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar5 = 0;
      }
      else {
        pcVar1 = "Invalid command format, please indicate RF path 0/1/2/3";
        pcVar15 = param_4;
        do {
          pcVar14 = pcVar15;
          pcVar12 = pcVar1;
          uVar5 = *(undefined4 *)(pcVar12 + 4);
          uVar7 = *(undefined4 *)(pcVar12 + 8);
          uVar10 = *(undefined4 *)(pcVar12 + 0xc);
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          *(undefined4 *)(pcVar14 + 4) = uVar5;
          *(undefined4 *)(pcVar14 + 8) = uVar7;
          *(undefined4 *)(pcVar14 + 0xc) = uVar10;
          pcVar15 = pcVar14 + 0x10;
          pcVar1 = pcVar12 + 0x10;
        } while (pcVar12 + 0x10 != "0/1/2/3");
        uVar5 = *(undefined4 *)(pcVar12 + 0x14);
        pcVar15[0] = '0';
        pcVar15[1] = '/';
        pcVar15[2] = '1';
        pcVar15[3] = '/';
        *(undefined4 *)(pcVar14 + 0x14) = uVar5;
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar5 = 0;
      }
    }
    else {
      __memzero(acStack_98 + (uVar11 - uVar9),uVar9);
      uVar5 = 0xfffffff2;
    }
  }
  else {
    uVar5 = 0xfffffff2;
  }
  return uVar5;
}
