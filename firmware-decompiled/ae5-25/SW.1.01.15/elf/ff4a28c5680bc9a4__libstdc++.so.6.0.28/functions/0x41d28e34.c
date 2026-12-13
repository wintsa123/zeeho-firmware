// 功能：构造 __pool_resource 对象。
// 名称：__pool_resource
// 地址：0x41d28e34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::__pool_resource::__pool_resource(std::pmr::pool_options const&,
   std::pmr::memory_resource*) */

void __thiscall
std::pmr::__pool_resource::__pool_resource
          (__pool_resource *this,pool_options *param_1,memory_resource *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = *(uint *)param_1;
  if (uVar7 == 0) {
    uVar7 = 0x2000;
  }
  else if (0x7fffe < uVar7) {
    uVar7 = 0x7ffff;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = 0x800;
  }
  else {
    uVar6 = *(int *)(param_1 + 4) + 7U & 0xfffffff8;
    if (0x3fffff < uVar6) {
      uVar6 = 0x400000;
    }
    if (uVar6 < 0x20) {
      uVar6 = 0x20;
    }
  }
  *(uint *)this = uVar7;
  *(memory_resource **)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  iVar3 = 0x1e;
  *(uint *)(this + 4) = uVar6;
  pcVar5 = "\b";
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  do {
    iVar4 = iVar3 - (iVar3 >> 1);
    iVar2 = iVar3 >> 1;
    while( true ) {
      iVar1 = iVar2;
      if (iVar3 < 1) {
        iVar3 = (int)(pcVar5 + -0x41d41b38) >> 2;
        if (pcVar5 != "*NSt3pmr12_GLOBAL__N_110null_res_tE") {
          iVar3 = iVar3 + 1;
        }
        *(int *)(this + 0x18) = iVar3;
        return;
      }
      iVar3 = iVar4 + -1;
      if (*(uint *)(pcVar5 + iVar1 * 4) < uVar6) break;
      iVar4 = iVar1 - (iVar1 >> 1);
      iVar2 = iVar1 >> 1;
      iVar3 = iVar1;
    }
    pcVar5 = pcVar5 + iVar1 * 4 + 4;
  } while( true );
}
