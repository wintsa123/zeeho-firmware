// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_frame_filename、avio_check，操作全局量 LAB_0004b372，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b308
// 地址：0x4b308
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b308(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_428 [1028];

  param_5 = param_5 + param_4;
  if (param_4 < param_5) {
    do {
      iVar1 = av_get_frame_filename(auStack_428,0x400,param_3,param_4);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
        *param_2 = 1;
        *param_1 = 1;
        iVar1 = avio_check(auStack_428);
        if (0 < iVar1) {
          uVar5 = 0;
        }
        return uVar5;
      }
      iVar1 = avio_check(auStack_428);
      if (0 < iVar1) goto LAB_0004b372;
      param_4 = param_4 + 1;
    } while (param_5 != param_4);
  }
  else if (param_5 != param_4) {
LAB_0004b372:
    iVar1 = param_4;
    do {
      iVar4 = 0x1f;
      iVar2 = 1;
      iVar6 = 0;
      while( true ) {
        iVar3 = iVar2;
        iVar2 = av_get_frame_filename(auStack_428,0x400,param_3,iVar1 + iVar3);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        iVar2 = avio_check(auStack_428,1);
        if (iVar2 < 1) break;
        iVar4 = iVar4 + -1;
        iVar2 = iVar3 << 1;
        iVar6 = iVar3;
        if (iVar4 == 0) {
          return 0xffffffff;
        }
      }
      if (iVar6 == 0) {
        *param_1 = param_4;
        *param_2 = iVar1;
        return 0;
      }
      iVar1 = iVar1 + iVar6;
    } while( true );
  }
  return 0xffffffff;
}
