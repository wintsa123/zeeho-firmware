// 功能：实现 av_get_frame_filename：查询、读取或获取所需数据；调用 av_isdigit、snprintf、strlen、memcpy，使用字符串 "%0*d"，并访问全局量 LAB_000a3a78，根据条件分支处理。
// 名称：av_get_frame_filename
// 地址：0xa3a50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_get_frame_filename(byte *param_1,int param_2,byte *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char acStack_3c [24];

  pbVar3 = param_3 + 1;
  bVar7 = *param_3;
  pbVar5 = param_1;
  if (bVar7 != 0) {
    bVar1 = false;
    do {
      while (pbVar4 = pbVar3, bVar7 != 0x25) {
LAB_000a3a78:
        if ((int)pbVar5 - (int)param_1 < param_2 + -1) {
          *pbVar5 = bVar7;
          pbVar5 = pbVar5 + 1;
        }
        pbVar3 = pbVar4 + 1;
        bVar7 = *pbVar4;
        if (bVar7 == 0) goto LAB_000a3b1a;
      }
      iVar9 = 0;
      uVar8 = (uint)*pbVar3;
      iVar2 = av_isdigit(uVar8);
      uVar10 = uVar8;
      while (pbVar4 = pbVar3 + 1, iVar2 != 0) {
        uVar8 = (uint)*pbVar4;
        iVar9 = uVar10 - 0x30;
        iVar2 = av_isdigit(uVar8);
        uVar10 = iVar9 * 10 + uVar8;
        pbVar3 = pbVar4;
      }
      bVar7 = (byte)uVar8;
      if (uVar8 == 0x25) goto LAB_000a3a78;
      if ((uVar8 != 100) || (bVar1)) goto LAB_000a3b2c;
      snprintf(acStack_3c,0x14,"%0*d",iVar9,param_4);
      __n = strlen(acStack_3c);
      if (param_2 <= (int)(pbVar5 + (__n - (int)param_1))) goto LAB_000a3b2c;
      pbVar6 = pbVar5 + __n;
      memcpy(pbVar5,acStack_3c,__n);
      bVar1 = true;
      pbVar3 = pbVar3 + 2;
      bVar7 = *pbVar4;
      pbVar5 = pbVar6;
    } while (bVar7 != 0);
LAB_000a3b1a:
    if (bVar1) {
      *pbVar5 = 0;
      return 0;
    }
  }
LAB_000a3b2c:
  *pbVar5 = 0;
  return 0xffffffff;
}
