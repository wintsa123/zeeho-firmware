// 功能：交换两个值。
// 名称：swap<webrtc::SortKey<unsigned_long_long>>
// 地址：0x401ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<webrtc::SortKey<unsigned long long> >
   >, std::is_move_constructible<webrtc::SortKey<unsigned long long> >,
   std::is_move_assignable<webrtc::SortKey<unsigned long long> > >::value, void>::type
   std::swap<webrtc::SortKey<unsigned long long> >(webrtc::SortKey<unsigned long long>&,
   webrtc::SortKey<unsigned long long>&) */

void std::swap<webrtc::SortKey<unsigned_long_long>>(SortKey *param_1,SortKey *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 8);
  uVar7 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)param_1 = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  *(undefined4 *)param_2 = uVar1;
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar4;
  *(undefined4 *)(param_2 + 0xc) = uVar6;
  return;
}
