// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_0045cde4，根据条件分支处理。
// 名称：FUN_0023ed58
// 地址：0x23ed58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0023ed58(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if (param_2 - 1 < 0xb) {
    if (param_4 < 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = param_2 + 1;
    param_1[5] = param_5;
    param_1[2] = param_3;
    uVar1 = *(ushort *)(&DAT_0045cde4 + uVar4 * 2);
    *param_1 = param_3;
    param_1[1] = param_4 + param_3;
    iVar3 = 1 << (param_2 & 0xff);
    param_1[0xd] = (uint)(param_5 == 1);
    uVar2 = 0;
    param_1[8] = param_2;
    param_1[9] = iVar3;
    param_1[10] = iVar3 + 1;
    param_1[0xb] = iVar3 + 2;
    param_1[0xe] = iVar3 + 2;
    param_1[0xc] = 1 << (uVar4 & 0xff);
    param_1[6] = uVar4;
    param_1[7] = (uint)uVar1;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[0x1012] = 0;
    param_1[0xf] = -1;
    param_1[0x10] = -1;
    param_1[0x11] = (int)(param_1 + 0x12);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
