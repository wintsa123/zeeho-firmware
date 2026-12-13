// 功能：功能未能确认；可见对 aws_utf8_decoder_update、aws_utf8_decoder_finalize 的调用。
// 名称：aws_decode_utf8
// 地址：0x562bae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_decode_utf8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  if (param_3 == (undefined4 *)0x0) {
    local_10 = 0;
    uStack_c = 0;
  }
  else {
    local_10 = *param_3;
    uStack_c = param_3[1];
  }
  iVar1 = aws_utf8_decoder_update(&local_20,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = aws_utf8_decoder_finalize(&local_20);
    if (iVar1 == 0) {
      uVar2 = 0;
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
