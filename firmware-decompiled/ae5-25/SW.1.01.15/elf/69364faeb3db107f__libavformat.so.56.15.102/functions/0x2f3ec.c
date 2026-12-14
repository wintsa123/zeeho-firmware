// 功能：实现 avio_open2：初始化、分配或创建对象并建立所需关联；调用 ffurl_open、FUN_0002e30c、ffurl_close，根据条件分支处理，返回处理结果。
// 名称：avio_open2
// 地址：0x2f3ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_open2(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 in_stack_00000000;
  undefined4 local_14;

  iVar1 = ffurl_open(&local_14);
  if (-1 < iVar1) {
    iVar1 = FUN_0002e30c(param_1,local_14,extraout_r2,extraout_r3,in_stack_00000000);
    if (iVar1 < 0) {
      ffurl_close(local_14);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
