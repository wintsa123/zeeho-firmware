// 功能：实现 GetDmixPlane：查询、读取或获取所需数据；调用 dispctrl::DispControl::GetDmixPlane、MID_DISP_GetDmixPlane，读写参数对象字段，返回处理结果。
// 名称：GetDmixPlane
// 地址：0x205c4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDmixPlane(unsigned int*, dispctrl::User_DISP_Win_t*) */

int __thiscall
dispctrl::DispControl::GetDmixPlane(DispControl *this,uint *param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = MID_DISP_GetDmixPlane(param_1);
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar1;
  return -(uint)(iVar4 != 0);
}
