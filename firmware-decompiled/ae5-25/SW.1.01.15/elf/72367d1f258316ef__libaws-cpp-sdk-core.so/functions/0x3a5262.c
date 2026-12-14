// 功能：复制返回 Bearer 令牌的过期 DateTime 对象。
// 名称：GetExpiration
// 地址：0x3a5262
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::GetExpiration() const */

undefined4 * Aws::Auth::AWSBearerToken::GetExpiration(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x1c);
  uVar2 = *(undefined4 *)(in_r1 + 0x20);
  uVar3 = *(undefined4 *)(in_r1 + 0x24);
  *in_r0 = *(undefined4 *)(in_r1 + 0x18);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  return in_r0;
}
