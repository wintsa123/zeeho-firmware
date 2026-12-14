// 功能：按名称重置指定已保存 Wi-Fi 配置的连接状态：遍历 3 个配置槽，找到名称等于 param_2 且连接状态非零的槽并将其清零。
// 名称：change_wifi_info_connect_state_byname
// 地址：0x566e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::change_wifi_info_connect_state_byname(QString) */

void __thiscall
WifiControl::change_wifi_info_connect_state_byname(WifiControl *this,QString *param_2)

{
  int iVar1;
  WifiControl *pWVar2;

  pWVar2 = this + 0x30;
  do {
    if (((*(int *)(*(int *)(pWVar2 + -0x18) + 4) != 0) &&
        (iVar1 = operator==(param_2,(QString *)(pWVar2 + -0x18)), iVar1 != 0)) &&
       (*pWVar2 != (WifiControl)0x0)) {
      *pWVar2 = (WifiControl)0x0;
    }
    pWVar2 = pWVar2 + 0x20;
  } while (pWVar2 != this + 0x90);
  return;
}
