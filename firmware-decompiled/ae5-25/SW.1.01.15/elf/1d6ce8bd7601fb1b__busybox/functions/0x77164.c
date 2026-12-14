// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0009747a、FUN_000974c8、FUN_00076b08，使用字符串 "can\'t get adapter functionality matrix"，并访问全局量 LAB_0007719e，按多分支选择处理路径。
// 名称：FUN_00077164
// 地址：0x77164
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077164(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  bool bVar2;
  uint local_14;

  local_14 = param_2;
  FUN_0009747a(param_1,0x705,&local_14,"can\'t get adapter functionality matrix",param_1);
  switch(param_2) {
  case 1:
    if (-1 < (int)(local_14 << 0xe)) {
      pcVar1 = "SMBus receive byte";
      goto LAB_0007719e;
    }
    if (param_3 < 0) {
      pcVar1 = (char *)0x0;
      goto LAB_0007719e;
    }
    pcVar1 = "SMBus send byte";
    bVar2 = (local_14 & 0x40000) == 0;
    break;
  case 2:
    pcVar1 = "SMBus read byte";
    bVar2 = (local_14 & 0x80000) == 0;
    break;
  case 3:
    pcVar1 = "SMBus read word";
    bVar2 = (local_14 & 0x200000) == 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("internal error");
  case 5:
    pcVar1 = "SMBus block read";
    bVar2 = (local_14 & 0x1000000) == 0;
    break;
  case 8:
    pcVar1 = "I2C block read";
    bVar2 = (local_14 & 0x4000000) == 0;
  }
  if (!bVar2) {
    pcVar1 = (char *)0x0;
  }
LAB_0007719e:
  FUN_00076b08(local_14,param_4,pcVar1);
  return;
}
