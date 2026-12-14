// 功能：返回 AmazonWebServiceRequest 上以 shared_ptr 保存的 ServiceSpecificParameters 副本并递增其引用计数。
// 名称：GetServiceSpecificParameters
// 地址：0x30898
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000308c8) */
/* Aws::AmazonWebServiceRequest::GetServiceSpecificParameters() const */

void Aws::AmazonWebServiceRequest::GetServiceSpecificParameters(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int in_r1;
  int iVar2;
  int *piVar3;

  *in_r0 = *(undefined4 *)(in_r1 + 0x7c);
  iVar2 = *(int *)(in_r1 + 0x80);
  in_r0[1] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)(iVar2 + 4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  return;
}
