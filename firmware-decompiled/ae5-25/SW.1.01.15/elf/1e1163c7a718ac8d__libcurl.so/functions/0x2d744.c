// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d5f4，使用字符串 "HTTP/"，并访问全局量 LAB_0002d778，根据条件分支处理。
// 名称：FUN_0002d744
// 地址：0x2d744
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0002d744(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar3 = param_2;
  uVar4 = param_3;
  do {
    if (param_1 == (undefined4 *)0x0) {
      uVar2 = 2;
LAB_0002d778:
      iVar1 = FUN_0002d5f4("HTTP/",param_2,param_3,param_4,uVar3,uVar4);
      if (iVar1 == 0) {
        return (bool)uVar2;
      }
      return 4 < param_3;
    }
    iVar1 = FUN_0002d5f4(*param_1,param_2,param_3,param_4,uVar3,uVar4);
    param_4 = extraout_r3;
    if (iVar1 != 0) {
      if (4 < param_3) {
        return true;
      }
      uVar2 = 0;
      goto LAB_0002d778;
    }
    param_1 = (undefined4 *)param_1[1];
  } while( true );
}
