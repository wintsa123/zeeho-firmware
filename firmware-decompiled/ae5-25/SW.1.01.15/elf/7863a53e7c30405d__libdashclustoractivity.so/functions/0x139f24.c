// 功能：AmbientLight::VHAL_AmbientLight：IpcModule 存在时读取 setItem3 报文；若功能名为 DAT_0019eea1（氛围灯开关）：值为 0 则调用 List_ctrl(0) 隐藏后续行、清空报文对应字节并下发，写入系统属性 persist.sys.ambientlight="no"；非 0 则 List_ctrl(1) 显示、属性置 "yes"，并用 SetStateData 更新该行状态后 UpdateSelectRow；若为 DAT_0019ef45/DAT_0019ef52/DAT_0019ef5f（亮度/各模式项），把 param_3 低字节写入 setItem3 对应字段并 ipc_set_setItem3 下发；其他名称直接返回。
// 名称：VHAL_AmbientLight
// 地址：0x139f24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::VHAL_AmbientLight(QString, int) */

void __thiscall AmbientLight::VHAL_AmbientLight(AmbientLight *this,QString *param_2,int param_3)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  QString aQStack_30 [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;

  iVar3 = IpcModule::getInstance();
  if (iVar3 != 0) {
    IpcModule::get_ipc_setItem3();
    iVar4 = QString::operator==(param_2,&DAT_0019eea1);
    uVar1 = (undefined1)param_3;
    if (iVar4 == 0) {
      iVar4 = QString::operator==(param_2,&DAT_0019ef45);
      if (iVar4 == 0) {
        iVar4 = QString::operator==(param_2,&DAT_0019ef52);
        if (iVar4 == 0) {
          iVar4 = QString::operator==(param_2,&DAT_0019ef5f);
          if (iVar4 == 0) {
            return;
          }
          local_28 = CONCAT31(local_28._1_3_,uVar1);
        }
        else {
          local_1c = CONCAT31(local_1c._1_3_,uVar1);
        }
      }
      else {
        uStack_20 = CONCAT13(uVar1,(undefined3)uStack_20);
      }
      IpcModule::ipc_set_setItem3(iVar3,local_2c,local_28,uStack_24,uStack_20,local_1c);
    }
    else {
      if (param_3 == 0) {
        List_ctrl(SUB41(this,0));
        uStack_20 = uStack_20 & 0xffffff;
        local_1c = local_1c & 0xffffff00;
        local_28 = local_28 & 0xffffff00;
        IpcModule::ipc_set_setItem3(iVar3,local_2c,local_28,uStack_24,uStack_20,local_1c);
        pcVar2 = "enable no";
      }
      else {
        List_ctrl(SUB41(this,0));
        pcVar2 = "enable yes";
      }
      property_set("persist.sys.ambientlight",pcVar2 + 7);
      QString::QString(aQStack_30,&DAT_0019eea1);
      iVar3 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,aQStack_30);
      FirstBaseWidget::SetStateData((FirstBaseWidget *)this,iVar3,param_3,true);
      QString::~QString(aQStack_30);
      FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
    }
  }
  return;
}
