// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000175d8、strlen、sqlite3_strnicmp，使用字符串 "onoffalseyestruextrafull"，并访问全局量 DAT_000841c0，根据条件分支处理。
// 名称：FUN_000227f8
// 地址：0x227f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000227f8(byte *param_1,int param_2,uint param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint local_2c [2];

  uVar4 = (byte)(&DAT_000841c0)[*param_1] & 4;
  if (((&DAT_000841c0)[*param_1] & 4) != 0) {
    local_2c[0] = 0;
    FUN_000175d8(param_1,local_2c);
    return local_2c[0] & 0xff;
  }
  sVar1 = strlen((char *)param_1);
  uVar3 = 2;
  pbVar5 = &UNK_000853e0;
  do {
    if ((uVar3 == (sVar1 & 0x3fffffff)) &&
       (iVar2 = sqlite3_strnicmp("onoffalseyestruextrafull" + (byte)(&DAT_00085404)[uVar4],param_1),
       iVar2 == 0)) {
      if (param_2 == 0) {
        return (uint)(byte)(&DAT_0008540c)[uVar4];
      }
      if ((byte)(&DAT_0008540c)[uVar4] < 2) {
        return (uint)(byte)(&DAT_0008540c)[uVar4];
      }
    }
    uVar4 = uVar4 + 1;
    if (uVar4 == 8) {
      return param_3;
    }
    pbVar5 = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
  } while( true );
}
