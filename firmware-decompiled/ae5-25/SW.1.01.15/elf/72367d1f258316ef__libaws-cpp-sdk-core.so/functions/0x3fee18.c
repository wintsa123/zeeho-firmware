// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<aws_host_address,aws_host_address_const&>
// 地址：0x3fee18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<aws_host_address>::construct<aws_host_address, aws_host_address
   const&>(aws_host_address*, aws_host_address const&) */

void __thiscall
__gnu_cxx::new_allocator<aws_host_address>::construct<aws_host_address,aws_host_address_const&>
          (new_allocator<aws_host_address> *this,aws_host_address *param_1,aws_host_address *param_2
          )

{
  aws_host_address *paVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  paVar1 = std::forward<aws_host_address_const&>((type *)param_2);
  puVar2 = operator_new(0x28,param_1);
  uVar3 = *(undefined4 *)(paVar1 + 4);
  uVar4 = *(undefined4 *)(paVar1 + 8);
  uVar5 = *(undefined4 *)(paVar1 + 0xc);
  *puVar2 = *(undefined4 *)paVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  uVar3 = *(undefined4 *)(paVar1 + 0x14);
  uVar4 = *(undefined4 *)(paVar1 + 0x18);
  uVar5 = *(undefined4 *)(paVar1 + 0x1c);
  puVar2[4] = *(undefined4 *)(paVar1 + 0x10);
  puVar2[5] = uVar3;
  puVar2[6] = uVar4;
  puVar2[7] = uVar5;
  uVar3 = *(undefined4 *)(paVar1 + 0x24);
  puVar2[8] = *(undefined4 *)(paVar1 + 0x20);
  puVar2[9] = uVar3;
  return;
}
