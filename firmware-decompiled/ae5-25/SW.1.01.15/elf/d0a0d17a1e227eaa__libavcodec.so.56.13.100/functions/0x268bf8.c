// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、av_log、frames，使用字符串 "DivX%dBuild%d%c"，并访问全局量 LAB_00268cb2，根据条件分支处理。
// 名称：FUN_00268bf8
// 地址：0x268bf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00268bf8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  uint uVar3;
  uint uVar4;
  int extraout_r3;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  char local_139;
  int local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  int local_128;
  short local_124;
  byte local_122;

  pcVar8 = (char *)&local_12c;
  puVar6 = (undefined1 *)((int)&local_12c + 3);
  iVar1 = param_2[3];
  iVar5 = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  uVar4 = param_2[2];
  do {
    if (iVar1 <= (int)uVar4) break;
    uVar3 = *(uint *)(*param_2 + (uVar4 >> 3));
    uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18) << (uVar4 & 7);
    if (uVar3 >> 9 == 0) break;
    iVar5 = iVar5 + 1;
    param_2[2] = uVar4 + 8;
    puVar6 = puVar6 + 1;
    *puVar6 = (char)(uVar3 >> 0x18);
    uVar4 = uVar4 + 8;
  } while (iVar5 != 0xff);
  pcVar9 = &local_139;
  *(undefined1 *)((int)&local_128 + iVar5) = 0;
  pcVar7 = pcVar9;
  iVar1 = __isoc99_sscanf(&local_128,"DivX%dBuild%d%c",&local_138,&local_134,pcVar9);
  if ((1 < iVar1) ||
     (iVar1 = __isoc99_sscanf(&local_128,"DivX%db%d%c",&local_138,&local_134,pcVar9),
     pcVar7 = pcVar9, 1 < iVar1)) {
    pcVar9 = pcVar7;
    *(int *)(param_1 + 0x19fc) = local_138;
    *(int *)(param_1 + 0x1a00) = local_134;
    if ((iVar1 == 3) && (local_139 == 'p')) {
      *(undefined4 *)(param_1 + 0x16a0) = 1;
      if (*(int *)(param_1 + 0x1a0c) == 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x20,
               "Video uses a non-standard and wasteful way to store B-frames (\'packed B-frames\'). Consider using a tool like VirtualDub or avidemux to fix it.\n"
              );
        *(undefined4 *)(param_1 + 0x1a0c) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x16a0) = 0;
    }
  }
  iVar1 = __isoc99_sscanf(&local_128,"FFmpe%*[^b]b%d",&local_134);
  if ((iVar1 != 1) &&
     (pcVar9 = pcVar8, piVar10 = &local_134,
     iVar1 = __isoc99_sscanf(&local_128,"FFmpeg v%d.%d.%d / libavcodec build: %d",&local_138,
                             &local_130,pcVar8,&local_134), iVar1 != 4)) {
    iVar1 = __isoc99_sscanf(&local_128,"Lavc%d.%d.%d",&local_138,&local_130,pcVar8,piVar10);
    if ((iVar1 + 1 < 2) ||
       (local_134 = local_130 * 0x100 + local_138 * 0x10000 + local_12c, pcVar9 = pcVar8,
       iVar1 + 1 != 4)) {
      uVar4 = 0x706d6666;
      if (((local_128 == 0x706d6666) && (uVar4 = 0x6765, local_124 == 0x6765)) &&
         (uVar4 = (uint)local_122, uVar4 == 0)) {
        uVar4 = 0x1a08;
        *(undefined4 *)(param_1 + 0x1a08) = 0x11f8;
      }
      goto LAB_00268cb2;
    }
  }
  uVar4 = 0x1a08;
  *(int *)(param_1 + 0x1a08) = local_134;
  pcVar8 = pcVar9;
LAB_00268cb2:
  iVar2 = __isoc99_sscanf(&local_128,"XviD%d",&local_134,uVar4,pcVar8);
  iVar5 = extraout_r3;
  iVar1 = extraout_r2;
  if (iVar2 == 1) {
    iVar5 = 0x1a04;
    iVar1 = local_134;
  }
  if (iVar2 == 1) {
    *(int *)(param_1 + iVar5) = iVar1;
  }
  return 0;
}
