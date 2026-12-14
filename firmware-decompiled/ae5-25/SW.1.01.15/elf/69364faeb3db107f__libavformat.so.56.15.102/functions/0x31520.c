// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avpriv_set_pts_info，使用字符串 ".7"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031520
// 地址：0x31520
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00031520(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar2 + 0x30) = 0x9b;
    *(undefined4 *)(iVar2 + 0x78) = 0x280;
    *(undefined4 *)(iVar2 + 0x7c) = 0x1ad;
    *(undefined4 *)(iVar2 + 0x8c) = 0xb;
    *(undefined4 *)(iVar2 + 8) = 0;
    avpriv_set_pts_info(iVar1,0x10,1,0xc);
    iVar1 = avformat_new_stream(param_1,0);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x1a0) = 2;
      *(char **)(iVar2 + 0x30) = ".7";
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x1c0) = 3;
      *(undefined4 *)(iVar2 + 0x1c4) = 0;
      *(undefined4 *)(iVar2 + 0x19c) = 0x5622;
      avpriv_set_pts_info(iVar1,0x10,1);
      *(undefined4 *)(iVar3 + 8) = 1;
      *(undefined8 *)(iVar3 + 0x10) = 0;
      return 0;
    }
  }
  return 0xfffffff4;
}
