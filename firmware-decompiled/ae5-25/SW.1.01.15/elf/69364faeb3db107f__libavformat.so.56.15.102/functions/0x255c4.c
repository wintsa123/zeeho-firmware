// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_size、avio_seek、avio_read、strncmp、avio_rl32，使用字符串 "APETAGEX"，并访问全局量 LAB_000255e4，根据条件分支处理。
// 名称：FUN_000255c4
// 地址：0x255c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_000255c4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  char acStack_30 [12];

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  lVar9 = avio_size(uVar5);
  iVar4 = (int)((ulonglong)lVar9 >> 0x20);
  uVar2 = (uint)lVar9;
  if ((int)(uint)(uVar2 < 0x20) <= iVar4) {
    avio_seek(uVar5,0,(int)(lVar9 + -0x20),(int)((ulonglong)(lVar9 + -0x20) >> 0x20),0);
    avio_read(uVar5,acStack_30,8);
    iVar6 = strncmp(acStack_30,"APETAGEX",8);
    if (iVar6 == 0) {
      uVar1 = avio_rl32(uVar5);
      if (uVar1 < 0x7d1) {
        uVar1 = avio_rl32(uVar5);
        if (uVar1 - 0x20 < 0x1000001) {
          iVar6 = (int)((ulonglong)(lVar9 + -0x1f) >> 0x20);
          bVar8 = uVar1 < (uint)(lVar9 + -0x1f);
          if ((int)(-(uint)bVar8 - iVar6) < 0 == (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)bVar8))
             ) {
            iVar6 = 0;
            av_log(param_1,0x10,"Invalid tag size %u.\n",uVar1);
            iVar7 = 0;
          }
          else {
            uVar3 = uVar2 - uVar1;
            iVar4 = iVar4 - (uint)(uVar2 < uVar1);
            uVar2 = avio_rl32(uVar5);
            iVar6 = uVar3 - 0x20;
            iVar7 = iVar4 + -1 + (uint)(0x1f < uVar3);
            if (uVar2 < 0x10001) {
              uVar10 = avio_rl32(uVar5);
              if ((int)uVar10 << 2 < 0) {
                iVar6 = 0;
                iVar7 = 0;
                av_log(param_1,0x10,"APE Tag is a header\n");
              }
              else {
                avio_seek(uVar5,(int)((ulonglong)uVar10 >> 0x20),uVar3,iVar4,0);
                uVar1 = 0;
                if (uVar2 != 0) {
                  do {
                    uVar1 = uVar1 + 1;
                    iVar4 = FUN_00025408(param_1);
                    if (iVar4 < 0) break;
                  } while (uVar2 != uVar1);
                }
              }
            }
            else {
              iVar6 = 0;
              av_log(param_1,0x10,"Too many tag fields (%u)\n",uVar2);
              iVar7 = 0;
            }
          }
        }
        else {
          iVar6 = 0;
          iVar7 = 0;
          av_log(param_1,0x10,"Tag size is way too big\n");
        }
      }
      else {
        iVar6 = 0;
        av_log(param_1,0x10,"Unsupported tag version. (>=%d)\n",2000);
        iVar7 = 0;
      }
      goto LAB_000255e4;
    }
  }
  iVar6 = 0;
  iVar7 = 0;
LAB_000255e4:
  return CONCAT44(iVar7,iVar6);
}
