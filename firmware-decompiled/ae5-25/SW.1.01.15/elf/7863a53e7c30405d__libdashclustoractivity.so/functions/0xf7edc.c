// 功能：BaseWidget：更新 360_camera_info。
// 名称：update_360_camera_info
// 地址：0xf7edc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_360_camera_info(unsigned char, unsigned char) */

void __thiscall BaseWidget::update_360_camera_info(BaseWidget *this,uchar param_1,uchar param_2)

{
  int iVar1;
  code *pcVar2;
  BaseWidget BVar3;

  iVar1 = **(int **)(this + 0x44);
  if (param_1 == '\x01') {
    *(undefined4 *)(this + 0xc0) = 1;
    (**(code **)(iVar1 + 0x248))();
    (**(code **)(**(int **)(this + 0x44) + 0x234))();
    (**(code **)(**(int **)(this + 0x44) + 0x23c))(*(int **)(this + 0x44),param_2,param_2 < 0x14);
    BVar3 = (BaseWidget)0x1;
  }
  else {
    if (param_1 == '\x02') {
      pcVar2 = *(code **)(iVar1 + 0x244);
      *(undefined4 *)(this + 0xc0) = 2;
      (*pcVar2)();
      (**(code **)(**(int **)(this + 0x44) + 0x23c))(*(int **)(this + 0x44),param_2,param_2 < 0x14);
      this[0x1b9] = (BaseWidget)0x1;
      return;
    }
    pcVar2 = *(code **)(iVar1 + 0x238);
    BVar3 = (BaseWidget)0x0;
    *(undefined4 *)(this + 0xc0) = 0;
    (*pcVar2)();
    (**(code **)(**(int **)(this + 0x44) + 0x240))();
  }
  this[0x1b9] = BVar3;
  return;
}
