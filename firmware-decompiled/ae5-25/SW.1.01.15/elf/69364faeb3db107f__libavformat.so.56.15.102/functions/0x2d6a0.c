// 功能：实现 ffurl_size：检查条件或比较数据并返回判断结果；调用 ffurl_seek，根据条件分支处理，返回处理结果。
// 名称：ffurl_size
// 地址：0x2d6a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong ffurl_size(undefined4 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;

  lVar2 = ffurl_seek(param_1,0x10000,0,0,0x10000);
  if (lVar2 < 0) {
    uVar3 = ffurl_seek(param_1,1,0,0,1);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    lVar2 = ffurl_seek(param_1,uVar1,0xffffffff,0xffffffff,2);
    if (-1 < lVar2) {
      ffurl_seek(param_1,0,(int)uVar3,uVar1,0);
      return lVar2 + 1;
    }
  }
  return lVar2;
}
