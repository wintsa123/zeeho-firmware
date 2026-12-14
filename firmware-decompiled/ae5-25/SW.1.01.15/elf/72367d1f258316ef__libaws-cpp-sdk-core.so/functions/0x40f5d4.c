// 功能：构建规范请求总入口：生成日期字符串、计算负载哈希、构造凭证作用域，再按签名算法类型 0–6 分派到对应规范串构造逻辑。
// 名称：aws_signing_build_canonical_request
// 地址：0x40f5d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_build_canonical_request(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_date_time_to_utc_time_str(param_1 + 0x2c,2,param_1 + 0x150);
  if (iVar1 == 0) {
    iVar1 = FUN_0040e920(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0040ebc4(param_1);
      if (iVar1 == 0) {
        switch(*(undefined4 *)(param_1 + 0x18)) {
        case 0:
        case 1:
          uVar2 = FUN_0040f314(param_1);
          break;
        case 2:
          uVar2 = FUN_0040f0a4(param_1);
          break;
        case 3:
          uVar2 = FUN_0040edec(param_1);
          break;
        case 4:
        case 5:
          uVar2 = FUN_0040f528(param_1);
          break;
        case 6:
          uVar2 = FUN_0040f1e0(param_1);
          break;
        default:
          uVar2 = FUN_0040bd84(0x1811);
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
