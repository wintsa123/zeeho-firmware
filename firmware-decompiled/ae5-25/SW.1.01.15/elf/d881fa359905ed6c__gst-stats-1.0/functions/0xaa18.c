// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 VectorSub、FUN_000097bc、g_snprintf、printf、size，使用字符串 "%s.%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000aa18
// 地址：0xaa18
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000aa18(undefined4 *param_1,int param_2)

{
  uint param1;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uchar param1_00;
  uint param3;
  uint param2;
  uint param4;
  uint param5;
  uint in_fpscr;
  undefined8 uVar1;
  char acStack_64 [32];
  undefined4 *local_44;
  undefined8 local_40;
  undefined4 *local_34;

  if ((param_1[0x1a] == param_2) && (param_1[5] != 0)) {
    local_40 = VectorSub(*(undefined8 *)(param_1 + 0x16),*(undefined8 *)(param_1 + 0x14),8);
    local_34 = param_1;
    local_44 = (undefined4 *)FUN_000097bc(param_1[0x1b]);
    g_snprintf(acStack_64,0x1e,"%s.%s",*local_44,*local_34);
    if (local_34[4] == 1) {
      param1_00 = '>';
    }
    else {
      param1_00 = '<';
    }
    param5 = local_34[7];
    printf("    %c %-30.30s: buffers %7u (live %5u,dec %5u,dis %5u,res %5u,cor %5u,mar %5u,hdr %5u,gap %5u,drop %5u,dlt %5u),"
           ,param1_00,acStack_64,local_34[5],local_34[6],param5,(uint)*(undefined8 *)(local_34 + 8),
           (uint)((ulonglong)*(undefined8 *)(local_34 + 8) >> 0x20),local_34[10],local_34[0xb],
           local_34[0xc],local_34[0xd],local_34[0xe],local_34[0xf]);
    if (local_34[0x10] == local_34[0x11]) {
      printf(" size (min/avg/max) ......./%7u/.......,",local_34[0x12]);
    }
    else {
      printf(" size (min/avg/max) %7u/%7u/%7u,",local_34[0x10],local_34[0x12],local_34[0x11]);
    }
    if (local_40._4_4_ == -1 && (int)local_40 == -1) {
      param1 = 99;
    }
    else {
      param1 = FUN_0000cbec((int)local_40,local_40._4_4_,0x30b8a000,0x346);
    }
    if (local_40._4_4_ == -1 && (int)local_40 == -1) {
      param2 = 99;
    }
    else {
      uVar1 = FUN_0000cbec((int)local_40,local_40._4_4_,0xf8475800,0xd);
      FUN_0000cbec((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x3c,0);
      param2 = extraout_r2;
    }
    if (local_40._4_4_ == -1 && (int)local_40 == -1) {
      param3 = 99;
    }
    else {
      uVar1 = FUN_0000cbec((int)local_40,local_40._4_4_,1000000000,0);
      FUN_0000cbec((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x3c,0);
      param3 = extraout_r2_00;
    }
    if (local_40._4_4_ == -1 && (int)local_40 == -1) {
      param4 = 999999999;
    }
    else {
      FUN_0000cbec((int)local_40,local_40._4_4_,1000000000,0);
      param4 = extraout_r2_01;
    }
    VectorUnsignedToFloat(local_34[0x12] * local_34[5],(byte)(in_fpscr >> 0x16) & 3);
    FUN_0000cb8c((int)local_40,local_40._4_4_);
    printf(" time %u:%02u:%02u.%09u, bytes/sec %lf\n",param1,param2,param3,param4,param5);
  }
  return;
}
