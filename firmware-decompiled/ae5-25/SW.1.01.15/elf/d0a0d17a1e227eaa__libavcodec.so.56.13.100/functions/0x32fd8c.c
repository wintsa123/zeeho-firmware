// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_frame_get_metadatap、FUN_00333048、FUN_00332ecc、FUN_00333670，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0032fd8c
// 地址：0x32fd8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_0032fd8c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 3) {
    uVar1 = *(undefined4 *)(param_5 + 0x424);
    uVar2 = avpriv_frame_get_metadatap(param_6);
    uVar2 = FUN_00333048(param_1,param_3,param_4,param_5 + 4,uVar1,0,uVar2);
    return uVar2;
  }
  if (param_2 == 0xc) {
    avpriv_frame_get_metadatap(param_6);
    uVar2 = FUN_00332ecc(param_1,param_3,param_4,param_5 + 4);
    return uVar2;
  }
  if (param_2 == 2) {
    uVar2 = *(undefined4 *)(param_5 + 0x424);
    avpriv_frame_get_metadatap(param_6);
    uVar2 = FUN_00333670(param_1,param_3,param_5 + 4,uVar2);
    return uVar2;
  }
  return 0xbebbb1b7;
}
