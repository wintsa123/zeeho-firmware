// 功能：ECVariant::Content<std::vector<std::string>>::clone 克隆函数，深拷贝字符串向量。
// 名称：clone
// 地址：0x65750
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::clone() const */

undefined4 *
ECVariant::Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::clone
          (void)

{
  int in_r0;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;

  puVar1 = operator_new(0x10);
  piVar3 = *(int **)(in_r0 + 4);
  piVar6 = *(int **)(in_r0 + 8);
  uVar4 = (int)piVar6 - (int)piVar3;
  uVar5 = ((int)uVar4 >> 3) * -0x55555555;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR__Content_000a2500;
  piVar2 = (int *)0x0;
  if (uVar5 != 0) {
    if (0xaaaaaaa < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    piVar2 = operator_new(uVar4);
    piVar3 = *(int **)(in_r0 + 4);
    piVar6 = *(int **)(in_r0 + 8);
  }
  puVar1[2] = piVar2;
  puVar1[3] = uVar4 + (int)piVar2;
  puVar1[1] = piVar2;
  for (; piVar6 != piVar3; piVar3 = piVar3 + 6) {
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)(piVar2 + 2);
      FUN_00064684(piVar2,*piVar3,piVar3[1] + *piVar3);
    }
    piVar2 = piVar2 + 6;
  }
  puVar1[2] = piVar2;
  return puVar1;
}
