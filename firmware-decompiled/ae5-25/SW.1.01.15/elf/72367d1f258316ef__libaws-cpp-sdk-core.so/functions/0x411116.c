// 功能：功能未能确认；可见对 aws_mem_calloc、aws_credentials_new_anonymous 的调用。
// 名称：aws_credentials_provider_new_anonymous
// 地址：0x411116
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_credentials_provider_new_anonymous(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = aws_mem_calloc(param_1,1,0x18);
  iVar2 = aws_credentials_new_anonymous(param_1);
  if (iVar2 == 0) {
    aws_mem_release(param_1,iVar1);
    iVar1 = 0;
  }
  else {
    aws_credentials_provider_init_base(iVar1,param_1,&DAT_006725fc,iVar2);
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *(undefined4 *)(iVar1 + 8) = *param_2;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
    }
  }
  return iVar1;
}
