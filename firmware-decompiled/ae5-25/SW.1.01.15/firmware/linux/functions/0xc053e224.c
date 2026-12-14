// 功能：解析完整字符串为 u64：先处理进制前缀，再用 _parse_integer 解析，校验无尾随字符、无溢出，失败返回 -EINVAL/-ERANGE，成功写入结果返回 0。
// 名称：_kstrtoull
// 地址：0xc053e224
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _kstrtoull(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = param_2;
  iVar2 = _parse_integer_fixup_radix(param_1,&uStack_1c);
  iVar3 = _parse_integer(iVar2,uStack_1c,&uStack_18);
  if (iVar3 < 0) {
    uVar4 = 0xffffffde;
  }
  else {
    if (iVar3 != 0) {
      cVar1 = *(char *)(iVar2 + iVar3);
      if (cVar1 == '\n') {
        cVar1 = *(char *)(iVar2 + iVar3 + 1);
      }
      if (cVar1 == '\0') {
        *param_3 = uStack_18;
        param_3[1] = uStack_14;
        return 0;
      }
    }
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
