// 功能：通过过程链接表转发对 video::ServerUiRender::ServerUiRender 的调用。
// 名称：ServerUiRender
// 地址：0x12d14
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

void __thiscall
video::ServerUiRender::ServerUiRender
          (ServerUiRender *this,char *param_1,Notifier *param_2,UiRenderStreamHeader_s *param_3)

{
  ServerUiRender(this,param_1,param_2,param_3);
  return;
}
