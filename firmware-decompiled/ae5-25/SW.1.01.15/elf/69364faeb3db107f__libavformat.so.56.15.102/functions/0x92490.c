// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00070240、av_url_split、av_strlcpy、FUN_0009c038、ffurl_open，使用字符串 "224.2.127.254"，并访问全局量 DAT_000c7524，根据条件分支处理。
// 名称：FUN_00092490
// 地址：0x92490
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00092490(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  byte *__s1;
  char *__s;
  int iStack_2c2c;
  char local_2c28 [1024];
  undefined1 auStack_2828 [1024];
  undefined1 auStack_2428 [1024];
  byte local_2028 [2];
  ushort local_2026;
  byte abStack_2018 [8180];

  puVar9 = *(undefined4 **)(param_1 + 0xc);
  iVar1 = FUN_00070240();
  if (iVar1 == 0) {
    return -5;
  }
  av_url_split(0,0,0,0,local_2c28,0x400,&iStack_2c2c,auStack_2828,0x400,param_1 + 0x20);
  if (iStack_2c2c < 0) {
    iStack_2c2c = 0x2693;
  }
  if (local_2c28[0] == '\0') {
    av_strlcpy(local_2c28,"224.2.127.254",0x400);
  }
  FUN_0009c038(auStack_2428,0x400,&DAT_000c7524,0,local_2c28,iStack_2c2c,"?localport=%d",iStack_2c2c
              );
  iVar1 = ffurl_open(puVar9,auStack_2428,1,(undefined4 *)(param_1 + 0x488),0);
  if (iVar1 == 0) {
LAB_0009253a:
    while( true ) {
      do {
        iVar1 = FUN_0002d894(*puVar9,local_2028,0x1fff);
      } while (iVar1 == -0xb);
      if (iVar1 < 0) goto LAB_000926e8;
      local_2028[iVar1] = 0;
      if (7 < iVar1) break;
LAB_000926cc:
      av_log(param_1,0x18,"Received too short packet\n");
    }
    if ((local_2028[0] & 0xe0) != 0x20) {
      av_log(param_1,0x18,"Unsupported SAP version packet received\n");
      goto LAB_0009253a;
    }
    if ((int)((uint)local_2028[0] << 0x1d) < 0) {
      av_log(param_1,0x18,"Received stream deletion announcement\n");
      goto LAB_0009253a;
    }
    if ((local_2028[0] & 0x10) == 0) {
      iVar11 = 8;
    }
    else {
      iVar11 = 0x14;
    }
    iVar11 = iVar11 + (uint)local_2028[1] * 4;
    *(ushort *)(puVar9 + 0x24) = local_2026 << 8 | local_2026 >> 8;
    if (iVar1 <= iVar11 + 4) goto LAB_000926cc;
    __s1 = local_2028 + iVar11;
    iVar2 = strcmp((char *)__s1,"application/sdp");
    if (iVar2 != 0) {
      iVar11 = strncmp((char *)__s1,"v=0\r\n",5);
      if (iVar11 == 0) goto LAB_000925be;
      av_log(param_1,0x18,"Unsupported mime type %s\n",__s1);
      goto LAB_0009253a;
    }
    __s1 = local_2028 + iVar11 + 0x10;
LAB_000925be:
    uVar3 = av_strdup(__s1);
    puVar9[0x25] = uVar3;
    av_log(param_1,0x28,"SDP:\n%s\n",uVar3);
    __s = (char *)puVar9[0x25];
    sVar4 = strlen(__s);
    FUN_0002dc08(puVar9 + 2,__s,sVar4,0,0,0,0,0);
    iVar11 = av_find_input_format("sdp");
    if (iVar11 == 0) {
LAB_000926e8:
      piVar8 = *(int **)(param_1 + 0xc);
      iVar11 = piVar8[1];
      goto joined_r0x000926f0;
    }
    iVar1 = avformat_alloc_context();
    puVar9[1] = iVar1;
    if (iVar1 != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x438);
      uVar3 = *(undefined4 *)(param_1 + 0x488);
      uVar5 = *(undefined4 *)(param_1 + 0x48c);
      *(undefined4 **)(iVar1 + 0x10) = puVar9 + 2;
      *(undefined4 *)(iVar1 + 0x438) = uVar7;
      *(undefined4 *)(iVar1 + 0x488) = uVar3;
      *(undefined4 *)(iVar1 + 0x48c) = uVar5;
      iVar1 = FUN_0009d068(iVar1,param_1);
      if ((iVar1 < 0) || (iVar1 = avformat_open_input(puVar9 + 1,"temp.sdp",iVar11,0), iVar1 < 0)) {
        piVar8 = *(int **)(param_1 + 0xc);
        iVar11 = piVar8[1];
        goto joined_r0x000926f0;
      }
      iVar1 = *(int *)(puVar9[1] + 0x18);
      if (*(int *)(puVar9[1] + 0x14) << 0x1f < 0) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
      }
      if (iVar1 == 0) {
        return 0;
      }
      uVar10 = 0;
      while (iVar1 = avformat_new_stream(param_1,0), iVar1 != 0) {
        iVar11 = puVar9[1];
        *(uint *)(iVar1 + 4) = uVar10;
        avcodec_copy_context
                  (*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x1c) + uVar10 * 4) + 8));
        uVar6 = *(uint *)(puVar9[1] + 0x18);
        iVar11 = *(int *)(*(int *)(puVar9[1] + 0x1c) + uVar10 * 4);
        uVar10 = uVar10 + 1;
        uVar3 = *(undefined4 *)(iVar11 + 0x2c);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar11 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c) = uVar3;
        if (uVar6 <= uVar10) {
          return 0;
        }
      }
    }
    iVar1 = -0xc;
  }
  piVar8 = *(int **)(param_1 + 0xc);
  iVar11 = piVar8[1];
joined_r0x000926f0:
  if (iVar11 != 0) {
    avformat_close_input(piVar8 + 1);
  }
  if (*piVar8 != 0) {
    ffurl_close();
  }
  av_freep(piVar8 + 0x25);
  FUN_00070344();
  return iVar1;
}
