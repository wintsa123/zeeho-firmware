// 功能：实现 av_convert_lang_to：转换、编码或序列化数据；调用 strcmp，操作全局量 LAB_0002f784、DAT_000afbd2，根据条件分支处理，包含循环遍历。
// 名称：av_convert_lang_to
// 地址：0x2f758
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

char * av_convert_lang_to(char *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  ushort *local_44;
  ushort *local_40;
  uint local_3c;

  local_3c = param_2;
  if (param_2 < 3) {
LAB_0002f784:
    uVar6 = 0;
    uVar3 = 0x1e4;
    local_44 = &DAT_000afbd2;
    local_40 = &DAT_000afbca;
    while( true ) {
      uVar7 = 0;
      while( true ) {
        uVar5 = uVar3 + uVar7 >> 1;
        if (uVar3 <= uVar7) break;
        iVar1 = (uVar6 + uVar5) * 6;
        pcVar8 = &DAT_000afbd8 + iVar1;
        iVar2 = strcmp(param_1,pcVar8);
        if (iVar2 < 0) {
          uVar3 = uVar5;
        }
        else {
          if (iVar2 == 0) {
            uVar3 = (uint)*(ushort *)(&DAT_000afbc8 + local_3c * 2);
            pcVar4 = &DAT_000afbd8 + uVar3 * 6;
            if ((pcVar4 <= pcVar8) &&
               (pcVar8 < &DAT_000afbd8 + (*(ushort *)(&DAT_000afbd0 + local_3c * 2) + uVar3) * 6)) {
              return pcVar8;
            }
            pcVar8 = &DAT_000afbd8 + (uint)*(ushort *)(&UNK_000afbdc + iVar1) * 6;
            if (((pcVar4 <= pcVar8) &&
                (pcVar8 < &DAT_000afbd8 + (*(ushort *)(&DAT_000afbd0 + local_3c * 2) + uVar3) * 6))
               || ((pcVar8 = &DAT_000afbd8 +
                             (uint)*(ushort *)
                                    (&UNK_000afbdc + (uint)*(ushort *)(&UNK_000afbdc + iVar1) * 6) *
                             6, pcVar4 <= pcVar8 &&
                   (pcVar8 < &DAT_000afbd8 + (*(ushort *)(&DAT_000afbd0 + local_3c * 2) + uVar3) * 6
                   )))) {
              return pcVar8;
            }
            if (local_3c != 1) {
              return (char *)0x0;
            }
            local_3c = 0;
            goto LAB_0002f784;
          }
          uVar7 = uVar5 + 1;
        }
      }
      if (local_40 == (ushort *)&DAT_000afbce) break;
      uVar6 = (uint)*local_40;
      uVar3 = (uint)*local_44;
      local_44 = local_44 + 1;
      local_40 = local_40 + 1;
    }
  }
  return (char *)0x0;
}
