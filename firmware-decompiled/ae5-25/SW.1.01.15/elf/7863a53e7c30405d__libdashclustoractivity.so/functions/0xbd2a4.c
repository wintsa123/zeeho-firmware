// 功能：MCUCOMModule::GetInstance：返回模块单例 m_Instance；实例未创建时以 QMessageLogger::debug 输出 "[mcucom] GetInstance: MCUCOMmodule not running, please try later!" 仍返回当前值。
// 名称：GetInstance
// 地址：0xbd2a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::GetInstance() */

int MCUCOMModule::GetInstance(void)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (m_Instance == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x49;
    local_1c[5] = '\x05';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "../../module/mcucommodule/mcucommodule.h";
    local_10 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_c = "default";
    QMessageLogger::debug
              (local_1c,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!");
  }
  return m_Instance;
}
