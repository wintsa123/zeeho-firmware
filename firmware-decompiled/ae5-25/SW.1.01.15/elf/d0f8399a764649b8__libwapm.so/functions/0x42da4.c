// 功能：构造 CpuLinux 对象。
// 名称：CpuLinux
// 地址：0x42da4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::CpuLinux() */

CpuLinux * __thiscall webrtc::CpuLinux::CpuLinux(CpuLinux *this)

{
  uint uVar1;
  void *pvVar2;
  uint unaff_r6;

  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR__CpuLinux_0005bdf0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar1 = GetNumCores();
  if (uVar1 != 0xffffffff) {
    *(uint *)(this + 0x2c) = uVar1;
    if (uVar1 < 0x10000000) {
      pvVar2 = operator_new__(uVar1 << 3);
      uVar1 = *(uint *)(this + 0x2c);
      unaff_r6 = uVar1 << 3;
      *(void **)(this + 0x18) = pvVar2;
      memset(pvVar2,0,unaff_r6);
      if (uVar1 < 0x10000000) goto LAB_00042dfc;
    }
    do {
      do {
        do {
          __cxa_throw_bad_array_new_length();
LAB_00042dfc:
          pvVar2 = operator_new__(unaff_r6);
          uVar1 = *(uint *)(this + 0x2c);
          unaff_r6 = uVar1 << 3;
          *(void **)(this + 0x1c) = pvVar2;
          memset(pvVar2,0,unaff_r6);
        } while (0xfffffff < uVar1);
        pvVar2 = operator_new__(unaff_r6);
        uVar1 = *(uint *)(this + 0x2c);
        unaff_r6 = uVar1 << 3;
        *(void **)(this + 0x20) = pvVar2;
        memset(pvVar2,0,unaff_r6);
      } while (0xfffffff < uVar1);
      pvVar2 = operator_new__(unaff_r6);
      unaff_r6 = *(uint *)(this + 0x2c);
      *(void **)(this + 0x24) = pvVar2;
      memset(pvVar2,0,unaff_r6 << 3);
    } while (0x1ffffffe < unaff_r6);
    pvVar2 = operator_new__(unaff_r6 << 2);
    *(void **)(this + 0x28) = pvVar2;
    GetData(this,(longlong *)(this + 8),(longlong *)(this + 0x10),(longlong **)(this + 0x24),
            (longlong **)(this + 0x20));
  }
  return this;
}
