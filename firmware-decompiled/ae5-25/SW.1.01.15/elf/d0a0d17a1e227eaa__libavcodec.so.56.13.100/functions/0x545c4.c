// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_aac_parse_header、avpriv_report_missing_feature、software_udf、avpriv_copy_pce_data、av_free，使用字符串 "Multiple RDBs per frame with CRC"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000545c4
// 地址：0x545c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000545c4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5,
            uint *param_6,int param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  size_t __n;
  int *piVar9;
  uint *local_198;
  uint *local_194;
  uint *local_190;
  uint *local_18c;
  int local_188;
  undefined1 auStack_184 [12];
  char local_178;
  byte local_177;
  byte local_176;
  byte local_175;
  byte local_174;
  int local_170;
  uint local_16c;
  undefined1 *local_168;
  undefined1 *local_164;
  undefined1 *local_160;
  undefined4 local_15c;
  undefined1 local_158 [304];
  undefined1 auStack_28 [4];

  piVar9 = (int *)*param_1;
  if (param_6 == (uint *)0x0) {
    local_188 = 8;
    local_194 = (uint *)0x0;
    local_18c = (uint *)0x0;
  }
  else {
    local_194 = (uint *)((int)param_6 + 7);
    local_188 = 0x40;
    local_18c = (uint *)0x38;
  }
  *param_4 = param_6;
  iVar6 = *(int *)(param_2 + 0x60);
  local_190 = (uint *)0x0;
  *param_5 = param_7;
  local_198 = param_6;
  if ((iVar6 == 0) || ((*param_6 << 0x18 | (*param_6 >> 8 & 0xff) << 0x10) >> 0x14 == 0xfff)) {
    iVar6 = avpriv_aac_parse_header(&local_198,auStack_184);
    if (-1 < iVar6) {
      if (local_178 == '\0') {
        if (1 < local_174) {
          avpriv_report_missing_feature(param_2,"Multiple RDBs per frame with CRC");
          return 0xbaa8beb0;
        }
        param_6 = (uint *)((int)param_6 + 9);
        iVar6 = 9;
      }
      else {
        param_6 = (uint *)((int)param_6 + 7);
        iVar6 = 7;
      }
      iVar8 = *piVar9;
      param_7 = param_7 - iVar6;
      if (iVar8 == 0) {
        puVar5 = (uint *)(uint)local_175;
        if (puVar5 == (uint *)0x0) {
          local_18c = (uint *)(param_7 * 8);
          if (0x7ffffff7 < (uint)(param_7 * 8)) {
            local_188 = 8;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x547f6);
            local_198 = puVar5;
            local_194 = puVar5;
            local_190 = puVar5;
            local_18c = puVar5;
            (*pcVar1)();
          }
          local_188 = (int)local_18c + 8;
          local_194 = (uint *)((int)param_6 + ((int)local_18c >> 3));
          local_190 = (uint *)0x3;
          local_198 = param_6;
          if ((*param_6 & 0xff) >> 5 != 5) {
            avpriv_report_missing_feature
                      (param_2,"PCE-based channel configuration without PCE as first syntax element"
                      );
            return 0xbaa8beb0;
          }
          local_160 = auStack_28;
          local_15c = 0x980;
          local_16c = 0x20;
          local_168 = local_158;
          local_170 = iVar8;
          local_164 = local_168;
          uVar3 = avpriv_copy_pce_data(&local_170,&local_198);
          uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
          if ((int)uVar3 < 0) {
            uVar4 = uVar3 + 7;
          }
          __n = (int)uVar4 >> 3;
          if ((int)local_16c < 0x20) {
            local_170 = local_170 << (local_16c & 0xff);
            do {
              puVar7 = local_164 + 1;
              *local_164 = (char)((uint)local_170 >> 0x18);
              local_16c = local_16c + 8;
              local_170 = local_170 << 8;
              local_164 = puVar7;
            } while ((int)local_16c < 0x20);
          }
          local_16c = 0x20;
          local_170 = 0;
          puVar5 = (uint *)((int)local_190 + 7);
          if (-1 < (int)local_190) {
            puVar5 = local_190;
          }
          iVar6 = __n + 2;
          iVar8 = __n + 0x22;
          param_7 = param_7 - ((int)puVar5 >> 3);
          param_6 = (uint *)((int)param_6 + ((int)puVar5 >> 3));
        }
        else {
          iVar8 = 0x22;
          iVar6 = 2;
          __n = 0;
        }
        av_free(*(undefined4 *)(param_2 + 0x60));
        *(int *)(param_2 + 100) = iVar6;
        puVar7 = (undefined1 *)av_mallocz(iVar8);
        local_16c = 0x10;
        local_170 = ((uint)local_175 | ((uint)local_176 | (uint)local_177 << 4) << 4) << 0x13;
        *(undefined1 **)(param_2 + 0x60) = puVar7;
        if (*(int *)(param_2 + 100) < 0) {
          puVar7 = (undefined1 *)0x0;
        }
        while( true ) {
          local_164 = puVar7 + 1;
          *puVar7 = (char)((uint)local_170 >> 0x18);
          local_16c = local_16c + 8;
          local_170 = local_170 << 8;
          if (0x1f < (int)local_16c) break;
          puVar7 = local_164;
        }
        if (__n != 0) {
          memcpy((void *)(*(int *)(param_2 + 0x60) + 2),local_158,__n);
        }
        *piVar9 = 1;
      }
      *param_4 = param_6;
      *param_5 = param_7;
      return 0;
    }
    av_log(param_2,0x10,"Error parsing ADTS frame header!\n");
    uVar2 = 0xbebbb1b7;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
