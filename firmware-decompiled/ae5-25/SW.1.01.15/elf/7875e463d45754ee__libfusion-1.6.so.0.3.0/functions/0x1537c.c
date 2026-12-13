// 功能：功能未能确认；可见对 fusion_ref_up、fusion_ref_catch 的调用。
// 名称：fusion_object_catch
// 地址：0x1537c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_catch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x20;
  iVar1 = fusion_ref_up(iVar3,0,param_3,param_4,param_4);
  if ((iVar1 != 0) || (iVar2 = fusion_ref_catch(iVar3), iVar1 = 0, iVar2 == 0)) {
    return iVar1;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar2,"Fusion/Object: Failed to catch reference 0x%08x!\n",
               *(undefined4 *)(param_1 + 0x20));
  }
  fusion_ref_down(iVar3,0);
  return iVar2;
}
