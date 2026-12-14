// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020888、memmove、PMKID、modification，使用字符串 "RSN: Could not find RSNE in IEs data"，并访问全局量 LAB_00045ea4，根据条件分支处理。
// 名称：FUN_00045e90
// 地址：0x45e90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00045e90(char *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *__src;
  int iVar10;

  pcVar9 = param_1 + *param_2;
  do {
    if (pcVar9 <= param_1) {
      pcVar9 = "RSN: Could not find RSNE in IEs data";
LAB_00045ea4:
      FUN_000204c8(5,pcVar9);
      return 0xffffffff;
    }
    if (*param_1 == '0') {
      FUN_00020888(2,"RSN: RSNE before modification",param_1,(byte)param_1[1] + 2,param_4);
      bVar1 = param_1[1];
      iVar5 = (uint)*(ushort *)(param_1 + 8) * 4;
      __src = param_1 + bVar1 + 2;
      iVar5 = (uint)CONCAT11(param_1[iVar5 + 0xb],param_1[iVar5 + 10]) * 4 + iVar5 + 10;
      pcVar6 = param_1 + iVar5 + 4;
      if (__src == param_1 + iVar5 + 2) {
        memmove(pcVar6,__src,(int)pcVar9 - (int)__src);
        param_1[bVar1 + 2] = '\0';
        __src[1] = '\0';
        iVar10 = 2;
        param_1[1] = param_1[1] + '\x02';
      }
      else {
        if (__src < pcVar6) {
          pcVar9 = "RSN: Could not parse RSNE in IEs data";
          goto LAB_00045ea4;
        }
        if (__src != pcVar6) {
          if ((int)__src - (int)pcVar6 < 2) {
            return 0xffffffff;
          }
          uVar2 = *(ushort *)(param_1 + iVar5 + 4);
          uVar3 = (uint)uVar2;
          if (uVar3 == 0) {
            iVar10 = 0;
          }
          else {
            if (((int)__src - (int)pcVar6) + -1 <= (int)(uVar3 * 0x10)) {
              return 0xffffffff;
            }
            FUN_000204c8(2,"RSN: Remove %u old PMKID(s) from RSNE");
            iVar10 = uVar3 * -0x10;
            memmove(param_1 + iVar5 + 6,pcVar6 + uVar3 * 0x10 + 2,
                    (int)pcVar9 - (int)(pcVar6 + uVar3 * 0x10 + 2));
            param_1[1] = param_1[1] - (char)((int)(short)uVar2 << 4);
          }
          pcVar6 = param_1 + iVar5 + 6;
          param_1[iVar5 + 5] = '\0';
          param_1[iVar5 + 4] = '\x01';
          memmove(param_1 + iVar5 + 0x16,pcVar6,(size_t)(pcVar9 + (iVar10 - (int)pcVar6)));
          puVar8 = param_3;
          do {
            puVar7 = puVar8 + 1;
            *(undefined4 *)pcVar6 = *puVar8;
            pcVar6 = pcVar6 + 4;
            puVar8 = puVar7;
          } while (puVar7 != param_3 + 4);
          iVar10 = iVar10 + 0x10;
          cVar4 = param_1[1] + '\x10';
          goto LAB_00045f50;
        }
        iVar10 = 0;
      }
      memmove(param_1 + iVar5 + 0x16,pcVar6,(size_t)(pcVar9 + (iVar10 - (int)pcVar6)));
      param_1[iVar5 + 5] = '\0';
      *pcVar6 = '\x01';
      pcVar9 = param_1 + iVar5 + 6;
      puVar8 = param_3;
      do {
        puVar7 = puVar8 + 1;
        *(undefined4 *)pcVar9 = *puVar8;
        pcVar9 = pcVar9 + 4;
        puVar8 = puVar7;
      } while (puVar7 != param_3 + 4);
      iVar10 = iVar10 + 0x12;
      cVar4 = param_1[1] + '\x12';
LAB_00045f50:
      param_1[1] = cVar4;
      FUN_00020888(2,"RSN: RSNE after modification (PMKID inserted)",param_1,(byte)param_1[1] + 2);
      *param_2 = *param_2 + iVar10;
      return 0;
    }
    param_1 = param_1 + (byte)param_1[1] + 2;
  } while( true );
}
